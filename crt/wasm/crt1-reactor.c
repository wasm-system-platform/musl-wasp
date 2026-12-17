extern void __wasm_call_ctors(void);

__attribute__((export_name("_initialize")))
void _initialize(void)
{
    static int initialized;

    if (initialized)
        __builtin_trap();

    initialized = 1;

    __wasm_call_ctors();
}
