#include "FileSinkImpl.hpp"

namespace sherlog
{
    FileSinkImpl::FileSinkImpl(const std::string &path)
        : file_(path, std::ios::app) {}

    void FileSinkImpl::write(const LogMessage &msg)
    {
        file_ << msg << "\n";
    }
} // namespace sherlog
