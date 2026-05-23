#include "Array.hpp"
#include <string>
#include <iostream>
int main()
{
    try
    {
        Array<std::string> arr(4);
        arr[0] = "hello";
        std::cout << arr[0] << std::endl; 
        std::cout << arr.size(); 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }   
}
