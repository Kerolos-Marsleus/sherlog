#ifndef LOGMANAGER_H
#define LOGMANAGER_H
#include <vector>
#include <memory>
#include "LogMessage.hpp"
#include "ILogSink.hpp"

namespace sherlog
{
    class LogManager
    {
    public:
        void addSink(std::unique_ptr<ILogSink> sink);
        void log( LogMessage msg);
        void flush();

    private:
        std::vector<LogMessage> buffer_;
        std::vector<std::unique_ptr<ILogSink>> sinks_;
    };
}

#endif /* LOGMANAGER_H */