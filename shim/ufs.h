#pragma once
#include <stdint.h>
void test_ufs(void);
void ufs_marker(uint32_t lba);
void ufs_dump(uint32_t lba, uintptr_t src, uint32_t bytes);
