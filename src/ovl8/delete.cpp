#include "libC.hpp"

extern void operator delete(void* ptr) { __osFree(ptr); }
