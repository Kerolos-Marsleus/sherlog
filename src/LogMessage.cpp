#include "LogMessage.hpp"
#include <ctime>
#include <iomanip>
namespace sherlog
{
    std::ostream &operator<<(std::ostream &os, Severity severity)
    {
        switch (severity)
        {
        case Severity::Normal:
            os << "Normal";
            break;
        case Severity::Warning:
            os << "Warning";
            break;
        case Severity::Critical:
            os << "Critical";
            break;
        }
        return os;
    }
    std::ostream &operator<<(std::ostream &os, const LogMessage &lg)
    {
        const std::time_t seconds = LogMessage::Clock::to_time_t(lg.time());
        std::tm parts{};
        localtime_r(&seconds, &parts);

        return os << "[" << lg.appName() << "]["
                  << lg.context() << "]["
                  << lg.severity() << "]["
                  << std::put_time(&parts, "%Y-%m-%d %H:%M:%S") << "] "
                  << lg.text();
    }
} // namespace sherlog
