#include <iostream>
#include <string>
#include "LogMessage.hpp"

int main()
{
    sherlog::LogMessage log{"appName", "context", "text", sherlog::Severity::Warning};
    std::cout << log.text() << '\n';
}