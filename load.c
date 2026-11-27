#include <stdio.h>
#include "load.h"
#ifdef _WIN32
#include <windows.h>
typedef HMODULE handle;
#define OPEN(n) LoadLibraryA(n)
#define SYM(l, s) GetProcAddress(l, s)
#define CLOSE(l) FreeLibrary(l)
#else
#include <dlfcn.h>
typedef void *handle;
#define OPEN(n) dlopen(n, RTLD_LAZY)
#define SYM(l, s) dlsym(l, s)
#define CLOSE(l) dlclose(l)
#endif
void LoadRun(const char *name)
{
    handle lib;
    void (*fun)(void);
    lib = OPEN(name);
    if (!lib)
    {
        printf("cannot open library '%s'\n", name);
        return;
    }
    fun = (void (*)(void))SYM(lib, "run");
    if (fun == NULL)
        printf("cannot load function run\n");
    else
        fun();
    CLOSE(lib);
}
