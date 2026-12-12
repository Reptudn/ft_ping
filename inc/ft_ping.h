#pragma once

#include <printf.h>
#include <signal.h>
#include <stdlib.h>

#define DEBUG 0

#define true 1
#define false 0

#define assert(x) do { if (!(x)) { fprintf(stderr, "Assertion failed: %s, file %s, line %d\n", #x, __FILE__, __LINE__); exit(1); } } while (0)