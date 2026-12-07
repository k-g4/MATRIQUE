#include <matrique/matrique.hpp>

#include <iostream>

int main()
{
    matrique::float32 value = 1.5f;

    std::cout << "MATRIQUE "
              << matrique::version_string << '\n';

    std::cout << "Value: " << value << '\n';

    return 0;
}
