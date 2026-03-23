#include "spinnercpp.h"
#include <cstdlib>
#include <iostream>
#include <unistd.h>

int getRandomNum() {
  srand(time(NULL));
  int num = (rand() % 100) + 1;
  return num;
}
int main() {

  int num;

  num = getRandomNum();

  auto spin = std::make_unique<spinnercpp::spinner>();
  spin->start();

  std::this_thread::sleep_for(std::chrono::milliseconds(2000));
  std::cout << "\n";
  system("clear");
  if (num == 1) {
    std::cout << "Mist.";
    usleep(100000);
    system("reboot");
  } else {
    usleep(100000);
    std::cout << "\nyou survived :D";
    return 0;
  }
}
