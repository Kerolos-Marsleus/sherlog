#ifndef FILESINKIMPL_H
#define FILESINKIMPL_H

#include <fstream>
#include <string>
#include "ILogSink.hpp"

namespace sherlog
{
    class FileSinkImpl : public ILogSink
    {
    public:
        explicit FileSinkImpl(const std::string &path);
        void write(const LogMessage &msg) override;

    private:
        std::ofstream file_;
    };
}

#endif /* FILESINKIMPL_H */