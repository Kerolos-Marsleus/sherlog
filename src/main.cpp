#include <iostream>
#include <string>
#include "LogMessage.hpp"
#include "ConsoleSinkImpl.hpp"
#include "ILogSink.hpp"

int main()
{
    sherlog::LogMessage log{"appName", "context", "text", sherlog::Severity::Warning};
    // std::cout << log << '\n';

    sherlog::ConsoleSinkImpl console;
    sherlog::ILogSink &sink = console;
    sink.write(log);
}