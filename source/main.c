#include <stdio.h>
#include <sys/process.h>
#include <sysutil/sysutil.h>
#include <unistd.h>

static void sysutil_callback(u64 status, u64 param, void *userdata)
{
    (void)param;
    (void)userdata;
    if (status == SYSUTIL_EXIT_GAME) {
        sysProcessExit(0);
    }
}

int main(void)
{
    sysUtilRegisterCallback(0, sysutil_callback, NULL);
    printf("NSMBW PS3 test homebrew started.\n");
    printf("This is only a HEN/toolchain test; it is not the game port.\n");

    for (;;) {
        sysUtilCheckCallback();
        usleep(100000);
    }
    return 0;
}
