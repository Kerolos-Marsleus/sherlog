#include "LogManager.hpp"
#include <utility>

namespace sherlog
{
    void LogManager::addSink(std::unique_ptr<ILogSink> sink)
    {
        sinks_.push_back(std::move(sink));
    }
    void LogManager::log(LogMessage msg)
    {
        /* i take a copy and move it*/
        buffer_.push_back(std::move(msg));
    }

    void LogManager::flush()
    {
        for (const auto &msg : buffer_)
        {
            for (const auto &sink : sinks_)
            {
                sink->write(msg);
            }
        }
        buffer_.clear();
    }

}