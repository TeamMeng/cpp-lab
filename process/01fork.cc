#include <iostream>
#include <ostream>
#include <unistd.h>

int main(int argc, char *argv[]) {
  pid_t pid = -1;

  std::cout << "Hello before" << std::endl;

  fork();

  std::cout << "Hello World" << std::endl;

  while (1) {
  }

  return 0;
}
