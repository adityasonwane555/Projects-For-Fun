#include <iostream>
#include <thread>
#include <chrono>

int main()
{
  for (int i = 0; i <= 100; i++)
  {
    std::cout << i << "%\r" << std::flush;
    std::this_thread::sleep_for(
        std::chrono::milliseconds(100));
  }
}