#pragma once
#include <stdint.h>

#define FB_BASE		0x9d400000UL	/* Xperia XZ2 Compact (apollo) cont_splash_region (36 MiB) */
#define FB_W		1080
#define FB_H		2160
#define FB_STRIDE	(FB_W * 3)	/* 24-bit RGB888, 3240 bytes per line */

/* RGB888 */
#define RED	0xff0000U
#define BLUE	0x0000ffU
#define WHITE	0xffffffU
#define YELLOW	0xffff00U
#define GREEN	0x00ff00U
#define BLACK	0x000000U

extern volatile uint8_t *con_fb;

void con_clear(uint32_t bg);
void con_skip(void);
void con_goto(int r);
void con_str(const char *label, const char *s);
void con_hex(const char *label, uint64_t v);
void con_hex2(const char *label, const char *a, uint32_t va, const char *b, uint32_t vb);
