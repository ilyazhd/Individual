#include "header.h"


int32_t FindMaxElement(int32_t* array, int32_t size) {
	int32_t max{ array[0] };
	for (size_t i = 1; i < size; ++i)
	{
		if (max < array[i]) {
			max = array[i];
		}
	}
	return max;
}


int32_t FindMinElement(int32_t* array, int32_t size) {
	int32_t min{ array[0] };
	for (size_t i = 1; i < size; ++i)
	{
		if (min > array[i]) {
			min = array[i];
		}
	}
	return min;
}


//void CountSort(int32_t* array, int32_t size) {
//	int32_t max{ FindMaxElement(array,size) };
//	int32_t min{ FindMinElement(array,size) };
//
//	int32_t difference = max - min + 1;
//
//	int32_t* countersArray = new int32_t[difference]{};
//
//	int32_t indent = -min; // отступ
//
//
//	for (size_t i = 0; i < size; ++i)
//	{
//		countersArray[array[i] + indent] += 1;
//	}
//
//	int32_t start = 0;
//	for (size_t i = 0; i < difference; ++i)
//	{
//		if (countersArray[i] != 0) {
//			for (size_t j = 0; j < countersArray[i]; ++j)
//			{
//				array[start++] = i - indent;
//			}
//		}
//	}
//}





