#include <stdio.h>
#include "load.h"
#include <dlfcn.h>
typedef void *handle;
#define OPEN(n) dlopen(n, RTLD_LAZY)
#define SYM(l, s) dlsym(l, s)
#define CLOSE(l) dlclose(l)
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
