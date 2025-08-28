#ifndef _HEADER_H_
#define _HEADER_H_
#include <iostream>
#include <chrono>
#include <fstream>
#include <random>
#include <string>

struct Student
{
	int32_t course;
	int32_t group;
	std::string FIO;
	int32_t marks[3];
};

void CheckInputFIle(std::ifstream& fin);
void CheckOutputFile(std::ofstream& fout);



void FillStrArrayFromFile(std::string name,std::string*& array, int32_t size);

void InputStudents(Student* students, int32_t size);

void FillFileOfStruct(std::ofstream& fout, Student* students, int32_t size);

void FillStructRandom(Student* students, int32_t size);
void CreateRandomCourse(Student* students, int32_t courses, int32_t size);
void CreateRandomGroup(Student* students, int32_t groups, int32_t size);
void CreateRandomMarks(Student* students, int32_t size);

template <typename P>
void FillFileFromArray(std::ofstream& fout, P* array, int32_t size) {

	for (size_t i = 0; i < size; ++i) {
		fout << array[i] << ' ';
	}
}

template <typename T>
void FillArrayFromConsole( T* array, int32_t size) {

	for (size_t i = 0; i < size; ++i)
	{
		std::cin >> array[i];
	}
}


template <typename T>
void IsCorrectBorders(T& left, T& right) {
	if (left > right)
	{
		std::swap(left, right);
	}
}

void FillArrayRandom(int32_t* array, int32_t left, int32_t right, int32_t size);
void FillArrayRandom(double* array, double left, double right, int32_t size);

int32_t CountElementsFromFile(std::string name);

template <typename T> 
void FillArrayFromFile(std::string name, T* array, int32_t size) {
	std::ifstream fin(name);
	for (size_t i = 0; i < size; ++i)
	{
		fin >> array[i];
	}
	fin.close();
}

template <typename T>
void PrintArray(T* array, int32_t size) {
	for (size_t i = 0; i < size; ++i)
	{
		std::cout << array[i] << ' ';
	}
	std::cout << '\n';
}

void FillArrayFromFileStud(std::string fileName, Student* student, int32_t size);

int32_t CountLinesFromFile(std::string name);

void PrintStructOnConsole(Student* students, int32_t size);



template<typename T>
void BubleSort(T*& array, int32_t size) {
	auto start = std::chrono::steady_clock::now();
	for (int32_t i = 0; i < size - 1; ++i) {
		bool flag = false;
		for (int32_t j = 0; j < size - i - 1; ++j) {
			if (array[j] > array[j + 1]) {
				std::swap(array[j], array[j + 1]);
				flag = true;
			}
		}
		if (!flag) {
			break;
		}
	}
	auto end = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();
	std::cout << '\n' << diff << '\n';
}

template <typename T>
void —ocktailShakerSort(T* array, int32_t size) {
	auto startT = std::chrono::steady_clock::now();

	bool swapped = true;
	int32_t start = 0;
	int32_t end = size - 1;

	while (swapped) {
		
		swapped = false;

		// ÔÓıÓ‰ ÒÎÂ‚‡ Ì‡Ô‡‚Ó
		for (int32_t i = start; i < end; ++i) {
			
			if (array[i] > array[i + 1]) {
				std::swap(array[i], array[i + 1]);
				swapped = true;
			}
		}

		if (!swapped) {
			break;
		}

		swapped = false;
		end--;

		// ÔÓıÓ‰ Ò‡‚‡ Ì‡ÎÂ‚Ó
		for (int32_t i = end - 1; i >= start; --i) {
			if (array[i] > array[i + 1]) { 
				std::swap(array[i], array[i + 1]);
				swapped = true;
			}
		}

		start++;

		if (!swapped) {
			break;
		}
	}

	auto endT = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::microseconds>(endT - startT).count();
	std::cout << '\n' << diff << '\n';
}

template <typename T>
void BrushSort(T* array, int32_t size) {
	auto startT = std::chrono::steady_clock::now();

	int32_t step = size;
	const double koff = 1.3;
	bool swapped = true;

	while (step > 1 || swapped) {
		
		step = static_cast<int32_t>(std::floor(step / koff));
		if (step < 1) {
			step = 1; 
		}
		swapped = false;

		
		for (int32_t i = 0; i + step < size; ++i) {
			if (array[i] > array[i + step]) {
				std::swap(array[i], array[i + step]);
				swapped = true;
			}
		}
	}
	auto endT = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::microseconds>(endT - startT).count();
	std::cout << '\n' << diff << '\n';
}

template <typename T>
void InsertSort(T* array, int32_t size) {
	auto startT = std::chrono::steady_clock::now();
	for (int32_t i = 1; i < size; ++i) {
		T key = array[i];

		for (int32_t j = i - 1; j >= 0; --j) {
			if (array[j + 1] < array[j]) {
				std::swap(array[j], array[j + 1]);
			}
		}

	}
	auto endT = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::nanoseconds>(endT - startT).count();
	std::cout << '\n' << diff << '\n';
}

template <typename T>
void SelectSort(T* array, int32_t size) {
	auto startT = std::chrono::steady_clock::now();
	for (int32_t i = 0; i < size - 1; ++i) {
		int32_t minInd = i;
		for (int32_t j = i + 1; j < size; ++j) {
			if (array[minInd] > array[j]) {
				minInd = j;
			}
		}
		std::swap(array[minInd], array[i]);
	}
	auto endT = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::nanoseconds>(endT - startT).count();
	std::cout << '\n' << diff << '\n';
}


template <typename T>
int32_t partition(T* array, int32_t low, int32_t high) {
	T pivot = array[high];
	int32_t i = (low - 1);

		for (int32_t j = low; j <= high - 1; ++j) {

			if (array[j] <= pivot) {
				++i;
				std::swap(array[i], array[j]);
			}
		}
		std::swap(array[i + 1], array[high]);
		return (i + 1);

}

template <typename T>
void quickSort(T* array, int32_t low, int32_t high) {
	
	if (low < high) {
		int32_t pi = partition(array, low, high);
		quickSort(array, low, pi - 1);
		quickSort(array, pi + 1, high);
	}
	
}

template <typename T>
void Merge(T* array, int32_t left, int32_t right) {


	int32_t mid = left + (right - left) / 2;
	int32_t i{ left };
	int32_t j{ mid + 1 };
	int32_t k{ 0 };
	T* arr = new T[right - left + 1];
	
		while (i <= mid && j <= right) {
			if (array[i] > array[j]) {
				arr[k] = array[j];
				++j;
			}
			else
			{
				arr[k] = array[i];
				++i;
			}
			++k;
		}
		
	while (i <= mid) {
		arr[k] = array[i];
		++i;
		++k;
	}

	while (j <= right) {
		arr[k] = array[j];
		++j;
		++k;
	}

	for (size_t i = 0; i < k; ++i) {
		array[left + i] = arr[i];
	}

	delete[] arr;
}

template <typename T>
void MergeSort(T* array, int32_t left, int32_t right) {
	
	if (left >= right) {
		return;
	}
	MergeSort(array, left, left + (right - left) / 2);
	MergeSort(array, left + (right - left) / 2 + 1, right);
	Merge(array, left, right);
}


template <typename T>
bool IsSorted(T& array,int32_t size) {
	for (size_t i = 0; i < size - 1; ++i) {
		if (array[i] > array[i + 1]) { 
			return false;
		}
	}
	return true;
}

template <typename T>
void Shuffle(T* array, int32_t size) {
	for (int32_t i = 0; i < size; ++i) {
		std::swap(array[i], array[(rand() % size)]);
	}	
}

template <typename T>
void BogoSort(T* array, int32_t size) {
	auto startT = std::chrono::steady_clock::now();
	while (!IsSorted(array, size))
		Shuffle(array, size);
	auto endT = std::chrono::steady_clock::now();
	auto diff = std::chrono::duration_cast<std::chrono::nanoseconds>(endT - startT).count();
	std::cout << '\n' << diff << '\n';
}


int32_t FindMaxElement(int32_t* array, int32_t size);
int32_t FindMinElement(int32_t* array, int32_t size);
//void CountSort(int32_t* array, int32_t size);



template <typename T>
void SortArray(T* array, int32_t size, int32_t choise) {

	int32_t choiseSort{};
	std::cout << "\nchoise type of sort: \n";
	std::cout << "[1] - buble sort (modern) \n";
	std::cout << "[2] - Shaker Sorting \n";
	std::cout << "[3] - Brush Sorting\n";
	std::cout << "[4] - Insert Sorting\n";
	std::cout << "[5] - Choise Sorting\n";
	std::cout << "[6] - qsort(in descending order of the number of digits in the fractional part of the number)\n";
	std::cout << "[7] - Merge Sorting\n";
	std::cout << "[8] - Sorting by count\n";
	std::cout << "[9] - BogoSort\n";
	std::cin >> choiseSort; 

	

	switch (choiseSort)
	{
	case 1:
		BubleSort(array, size);
		break;
	case 2:
		—ocktailShakerSort(array, size);
		break;
	case 3:
		BrushSort(array, size);
		break;
	case 4:
		InsertSort(array, size);
		break;
	case 5:
		SelectSort(array, size);
		break;
	case 6:
		quickSort(array, 0, size - 1);
		break;
	case 7:
		MergeSort(array, 0, size - 1);
		break;
	case 8:
		if (choise == 1) {
			//CountSort(array, size);
		}
		else {
			std::cout << "you cant use your function with you type! \n";
		}
		
		break;
	case 9:
		BogoSort(array, size);
		break;
	default:
		throw "incorrect type of sort!";
		break;
	}

}





#endif  _HEADER_H_

