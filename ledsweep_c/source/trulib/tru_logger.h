/*
	MIT License

	Copyright (c) 2023 Truong Hy

	Permission is hereby granted, free of charge, to any person obtaining a copy
	of this software and associated documentation files (the "Software"), to deal
	in the Software without restriction, including without limitation the rights
	to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
	copies of the Software, and to permit persons to whom the Software is
	furnished to do so, subject to the following conditions:

	The above copyright notice and this permission notice shall be included in all
	copies or substantial portions of the Software.

	THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
	IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
	FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
	AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
	LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
	OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
	SOFTWARE.

	Version: 20260208

	Provides debug logging support for bare-metal program development.
*/

#ifndef TRU_LOGGER_H
#define TRU_LOGGER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "tru_config_base.h"
#include <stdio.h>

#if defined(TRU_CFG_LOG) && TRU_CFG_LOG == 1
	#if defined(TRU_CFG_LOG_LOC) && TRU_CFG_LOG_LOC == 1
		#define LOG(fmt, args...) fprintf(stderr, "%s, %d, %s(), " fmt, __FILE__, __LINE__, __func__, ##args)
	#else
		#define LOG(fmt, args...) fprintf(stderr, fmt, ##args)
	#endif
#else
	#define LOG(fmt, args...) do {} while(0) // Do nothing
#endif

#ifdef __cplusplus
}
#endif

#endif
