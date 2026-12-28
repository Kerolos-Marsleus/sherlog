#include <iostream>
#include <string>
#include "LogMessage.hpp"
#include "ConsoleSinkImpl.hpp"
#include "ILogSink.hpp"
#include "FileSinkImpl.hpp"

int main()
{
    sherlog::LogMessage log{"appName", "context", "text", sherlog::Severity::Warning};
    // std::cout << log << '\n';

    sherlog::ConsoleSinkImpl console;
    sherlog::FileSinkImpl file{"sherlog.log"};

    console.write(log);
    file.write(log);
}