#include "ConsoleSinkImpl.hpp"
#include <iostream>

namespace sherlog
{
    void ConsoleSinkImpl::write(const LogMessage &msg){
        std::cout << msg << "\n";
    }
} // namespace sherlog
