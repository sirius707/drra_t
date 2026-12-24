/**
 ********************************************************************************
 * @file    ${D_ARRAY.H}
 * @author  ${SIRIUS707}
 * @date    ${30BC}
 * @brief  	algorithm for Fisher-Yates Shuffle use as many tokens as you can	
 ********************************************************************************
 */

#ifndef _D_ARRAY_
#define _D_ARRAY_

#ifdef __cplusplus
extern "C" {
#endif

/************************************
 * INCLUDES
 ************************************/
#include <stdlib.h>

/************************************
 * MACROS AND DEFINES
 ************************************/
#define DA_CREATE(TYPE, NAME)\
		struct{\
			TYPE *arr;\
			size_t size;\
			size_t capacity;\
		}NAME\

#define DA_ALLOC(NAME, SIZE)\
		{\
			NAME.arr = malloc(SIZE * sizeof(*(NAME.arr)));\
			NAME.capacity = SIZE;\
			NAME.size = 0;\
		}
	

#define DA_APPEND(ARR, VAL){\
			if(ARR.size >= ARR.capacity){\
				ARR.capacity *= 2;\
				ARR.arr = realloc(ARR.arr, ARR.capacity * sizeof(*(ARR.arr)));\
			}\
			ARR.arr[ARR.size] = VAL;\
			ARR.size++;\
		}

#define DA_RELEASE(ARR){\
			free (ARR.arr);\
			ARR.size = 0;\
			ARR.capacity = 0;\
		   }
		   

#ifdef __cplusplus
}
#endif

#endif 