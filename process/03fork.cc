#include <cstdio>
#include <iostream>
#include <ostream>
#include <unistd.h>

int main(int argc, char *argv[]) {
  pid_t pid = -1;

  pid = fork();

  std::cout << "pid: " << pid << std::endl;

  if (pid > 0) {
    std::cout << "Father" << std::endl;
  } else if (pid == 0) {
    std::cout << "Child" << std::endl;
  } else {
    std::perror("fork error");
    return -1;
  }

  return 0;
}
