#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  if (argc < 2) {
    printf("Error: must provide an argument\n");
    exit(1);
  }

  for (int i = 1; i < argc; i++) {
    int start = uptime();
    pause(atoi(argv[i]));
    int end = uptime();

    printf("Slept for %d ticks\n", end - start);
  }

  exit(0);
}
