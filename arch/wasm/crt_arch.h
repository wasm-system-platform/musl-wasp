int __main_void(void) __attribute__((__weak__));

extern int __main_argc_argv(int argc, char **argv) __attribute__((__weak__)) {
    (void)argc;
    (void)argv;
    return __main_void();
}

int __main(int argc, char *argv[], char *envp[])
{
    (void)envp;
    return __main_argc_argv(argc, argv);
}

__attribute__((import_module("sys"), import_name("execve_stack")))
void * __execve_stack();

__attribute__((export_name("_start")))
void _start () {
    

#ifndef SHARED
    void _start_c();
    _start_c((long *)__execve_stack());
#else
    void _dlstart_c();
    _dlstart_c((long *)__execve_stack());
#endif
}
