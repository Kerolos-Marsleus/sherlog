#include "ConsoleSinkImpl.hpp"
#include "FileSinkImpl.hpp"
#include "LogManager.hpp"

#include <memory>

int main()
{
    using namespace sherlog;

    LogManager manager;
    manager.addSink(std::make_unique<ConsoleSinkImpl>());
    manager.addSink(std::make_unique<FileSinkImpl>("sherlog.log"));

    LogMessage hello{"test", "main", "hello", Severity::Normal};
    manager.log(hello);
    manager.log(LogMessage{"test", "main", "second message", Severity::Warning});
    manager.log(LogMessage{"test", "main", "last one", Severity::Critical});

    manager.flush();
}