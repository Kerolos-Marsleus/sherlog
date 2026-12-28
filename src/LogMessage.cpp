#include "LogMessage.hpp"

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
        return os << "[" << lg.appName() << "]["
                  << lg.context() << "]["
                  << lg.severity() << "] "
                  << lg.text();
    }
} // namespace sherlog
