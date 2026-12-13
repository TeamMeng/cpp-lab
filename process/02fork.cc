#include <unistd.h>

int main(int argc, char *argv[]) {
  fork();
  fork();
  fork();

  while (1) {
  }

  return 0;
}
