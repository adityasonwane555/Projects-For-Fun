#include <iostream>
#include <thread>
#include <chrono>

int main()
{
  int barWidth = 20;
  for (int progress= 0 ; progress <= barWidth; progress++)
  {
    int percentage = progress * 100 / barWidth;
    std::cout << "Loading[";
    for (int k = 0; k < progress; k++)
    {
      std::cout << "#";
    }
    for (int j = 0; j < barWidth - progress; j++)
    {
      std::cout << ".";
    }
    
    std::cout << "] " << percentage << "%";
    std::cout << "\r" << std::flush;
    std::this_thread::sleep_for(
        std::chrono::milliseconds(100));
  }
}