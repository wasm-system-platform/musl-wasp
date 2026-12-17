obj/crt/wasm/crt1-reactor.o: CFLAGS_ALL += -fPIC

$(LOBJS): CFLAGS_ALL += -fvisibility=default
