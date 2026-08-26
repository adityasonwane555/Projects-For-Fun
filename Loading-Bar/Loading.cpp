#include <iostream>
#include <chrono>
#include <windows.h>

int main()
{
  for (int i = 0; i <= 100; i++)
  {
    std::cout << i << "%\r" << std::flush;
    Sleep(100);
  }
}