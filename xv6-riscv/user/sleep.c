#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{

  for (int i = 1; i < argc; i++) {
    if(argc == 1){
        printf("Error: must provide an argument");
    }
    else{
        pause(atoi(argv[1]));
    }
  }
  exit(0);
}
