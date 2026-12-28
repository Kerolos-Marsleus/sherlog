#ifndef LOGMESSAGE_H
#define LOGMESSAGE_H

#include <string>
#include <cstdint>
#include <chrono>
#include <iostream>
namespace sherlog
{
    enum class Severity : std::uint8_t
    {
        Normal,
        Warning,
        Critical,
    };
    std::ostream &operator<<(std::ostream &os, Severity severity);
    class LogMessage
    {
    public:
        using Clock = std::chrono::system_clock;

        LogMessage(const std::string &appName,
                   const std::string &context,
                   const std::string &text,
                   Severity severity,
                   Clock::time_point time = Clock::now())
            : appName_(appName),
              context_(context),
              text_(text),
              severity_(severity),
              time_(time)
        {
        }

        [[nodiscard]] const std::string &appName() const { return appName_; }
        [[nodiscard]] const std::string &context() const { return context_; }
        [[nodiscard]] const std::string &text() const { return text_; }
        [[nodiscard]] Severity severity() const { return severity_; }
        [[nodiscard]] Clock::time_point time() const { return time_; }

    private:
        std::string appName_;
        std::string context_;
        std::string text_;
        Severity severity_;
        Clock::time_point time_;
    };
    std::ostream &operator<<(std::ostream &os, const LogMessage &lg);

} // namespace sherlog

#endif /* LOGMESSAGE_H */