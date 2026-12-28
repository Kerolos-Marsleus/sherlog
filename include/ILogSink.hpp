#ifndef ILOGSINK_H
#define ILOGSINK_H

#include "LogMessage.hpp"

namespace sherlog{
    class ILogSink{
        public:
            virtual ~ILogSink() = default;
            virtual void write(const LogMessage &msg) = 0;
    };
}

#endif /* ILOGSINK_H */