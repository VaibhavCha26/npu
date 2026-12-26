#include <stdio.h>
#include <assert.h>
#include <fcntl.h>
#include <drm/amdxdna_accel.h>
#include <sys/ioctl.h>

int __open_npu(){
  int fd_open_npu = open("/dev/accel/accel0",O_RDONLY);
  if(fd_open_npu < 0)
  {
    printf("fd error");
    return 1;
  

  }
  return fd_open_npu;
}

int main(int argc, char* argv[]){
  __open_npu();
  return 0;
}

