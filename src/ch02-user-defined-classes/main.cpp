#include "BlackScholesBase.hpp"
#include <print>

int main()
{
    BlackScholesBase bsc(100.0, 105.0, 0.25, PayoffType::Call, 0.05);
    std::print("ok\n");
    return 0;
}