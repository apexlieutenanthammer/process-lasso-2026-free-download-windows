#ifndef PL_ENTRY_H_8C617423
#define PL_ENTRY_H_8C617423

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "process-lasso-2026-72847123"
#define PL_VER "19.2.0.40"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
