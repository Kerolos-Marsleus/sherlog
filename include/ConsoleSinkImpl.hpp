#ifndef CONSOLESINKIMPL_H
#define CONSOLESINKIMPL_H

#include "ILogSink.hpp"

namespace sherlog
{
    class ConsoleSinkImpl : public ILogSink
    {
    public:
        void write(const LogMessage &msg) override;
    };
}

#endif /* CONSOLESINKIMPL_H */