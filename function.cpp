#include "header.h"


void CheckInputFIle(std::ifstream& fin) {

	if (!fin.good()) {
		throw "file doesnt exist";//существование файла
	}
	if (!fin) {
		throw "input file error";//на открытие файла
	}
	if (fin.peek() == EOF) {
		throw "this file is empty";//пустота
	}
}

void CheckOutputFile(std::ofstream& fout) {
	if (!fout) {
		throw "output file error";
	}
}

void FillArrayRandom(int32_t* array, int32_t left, int32_t right, int32_t size) {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(left, right);
	for (size_t i = 0; i < size; ++i) {
		array[i] = dist(gen);
	}
}

void FillArrayRandom(double* array, double left, double right, int32_t size) {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<> dist(left, right);
	for (size_t i = 0; i < size; ++i) {
		array[i] = dist(gen);
	}
}

int32_t CountElementsFromFile(std::string name) {
	std::ifstream fin(name);
	int32_t counter{};
	std::string word{};
	while (fin >> word) {
		++counter;
	}
	fin.close();
	return counter;
}


void FillStrArrayFromFile(std::string name, std::string*& array, int32_t size) {
	std::ifstream fin(name);
	array = new std::string[size];
	std::string word;
	for (size_t i = 0; i < size; ++i)
	{
		fin >> word;
		array[i] = word;
	}
	fin.close();
}


void InputStudents(Student* students, int32_t size) {
	for (size_t i = 0; i < size; ++i)
	{
		std::cin.ignore();
		std::cout << i + 1 << ". course: ";
		std::cin >> students[i].course;
		std::cout << " group: ";
		std::cin >> students[i].group;
		std::cin.ignore();
		std::cout << " FIO: ";
		std::getline(std::cin, students[i].FIO);
		std::cout << " input 3 marks: \n";
		for (size_t j = 0; j < 3; ++j)
		{
			std::cin >> students[i].marks[j];
		}
	}
}

void FillFileOfStruct(std::ofstream& fout, Student* students, int32_t size) {
	for (size_t i = 0; i < size; ++i)
	{
		fout << students[i].course << ';';
		fout << students[i].group << ';';
		fout << students[i].FIO << ';';
		for (size_t j = 0; j < 3; ++j)
		{
			fout << students[i].marks[j] << ';';
		}

		fout << "\n";
	}
	fout.close();
}

void CreateRandomCourse(Student* students, int32_t courses, int32_t size) {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(1, courses);
	for (size_t i = 0; i < size; ++i)
	{
		students[i].course = dist(gen);
	}
}

void CreateRandomGroup(Student* students, int32_t groups, int32_t size) {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(1, groups);
	for (size_t i = 0; i < size; ++i)
	{
		students[i].group = dist(gen);
	}
}

void CreateRandomMarks(Student* students, int32_t size) {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(1, 10);
	for (size_t i = 0; i < size; ++i)
	{
		for (size_t j = 0; j < 3; ++j) {
			students[i].marks[j] = dist(gen);
		}
	}
}

void FillStructRandom(Student* students, int32_t size) {
	int32_t countGroup{4};
	int32_t countCourse{5};

	/*std::cout << "input amount of courses: ";
	std::cin >> countCourse;
	std::cout << "input amount of groups: ";
	std::cin >> countGroup;*/
	std::cin.ignore();
	for (size_t i = 0; i < size; ++i)
	{
		std::cout << i + 1 << ". FIO: ";
		std::getline(std::cin, students[i].FIO);
	}
	CreateRandomCourse(students, countCourse, size);
	CreateRandomGroup(students, countGroup, size);
	CreateRandomMarks(students, size);
}

void FillArrayFromFileStud(std::string fileName, Student* student, int32_t size) {
	std::ifstream fin(fileName);
	std::string group;
	std::string course;
	std::string name;
	std::string numb_first;
	std::string numb_second;
	std::string numb_third;
	int32_t i{};
	while (i < size ) {
		std::getline(fin, course, ';');
		std::getline(fin, group, ';');
		std::getline(fin, name, ';');
		std::getline(fin, numb_first, ';');
		std::getline(fin, numb_second, ';');
		fin >> numb_third;

		
		
		student[i].course = std::stoi(course);
		student[i].group = std::stoi(group);
		student[i].FIO = name;
		student[i].marks[0] = std::stoi(numb_first);
		student[i].marks[1] = std::stoi(numb_second);
		student[i].marks[2] = std::stoi(numb_third);
		++i;
	}
}

int32_t CountLinesFromFile(std::string name) {
	int32_t counter{};
	std::ifstream fin(name);
	std::string line;
	while (std::getline(fin, line)) {
		++counter;
	}

	return counter;
}

void PrintStructOnConsole(Student* students, int32_t size) {
	for (size_t i = 0; i < size; ++i)
	{
		std::cout << i + 1 << " FIO: " << students[i].FIO;
		std::cout << " course: " << students[i].course;
		std::cout << " group: " << students[i].group;
		std::cout << " marks: ";
		for (size_t j = 0; j < 3; ++j)
		{
			std::cout << students[i].marks[j];
		}
		std::cout << "\n";
	}
}