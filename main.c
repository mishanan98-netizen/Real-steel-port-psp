#include <pspkernel.h>
#include <pspdebug.h>

PSP_MODULE_INFO("Real Steel PSP", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER);

int main(void)
{
    pspDebugScreenInit();

    pspDebugScreenPrintf(
        "REAL STEEL PSP\n\n"
        "Robot Boxing Project\n\n"
        "Welcome!\n\n"
        "PSP Homebrew Build"
    );

    sceKernelSleepThread();

    return 0;
}
