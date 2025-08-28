#include "header.h"

int main() {

	try
	{
		std::ofstream fout("out.txt",std::ios::trunc);
		CheckOutputFile(fout);

		std::string name = "in.txt";
		int32_t choise{ -1 };
		int32_t choiseOfTypeElement{ -1 };
		int32_t size{};

		while (choiseOfTypeElement != 0) {

			std::cout << "which type of elements you want to sort? \n";
			std::cout << "[1] int\n";
			std::cout << "[2] double\n";
			std::cout << "[3] string\n";
			std::cout << "[4] struct\n";
			std::cout << "[0] exit\n";
			std::cin >> choiseOfTypeElement;

			while (choise != 0) {
				std::cout << "input your choise: \n";
				std::cout << "[1] direct input and writing to a text file \n";
				std::cout << "[2] generating data using a random number sensor and writing to a text file \n";
				std::cout << "[3] input from a text file and output to the console \n";
				std::cout << "[0] exit \n";
				std::cin >> choise;

				if (choise == 1 || choise == 2) {
					std::cout << "input quantity of elements \n";
					std::cin >> size;
				}

				if (choiseOfTypeElement == 1)////         INT
				{

					int32_t left{};
					int32_t right{};
					int* array = new int[size];
					switch (choise)
					{
					case 1:

						FillArrayFromConsole(array, size);

						SortArray(array, size, choiseOfTypeElement);

						FillFileFromArray(fout, array, size);
						fout.close();
						break;
					case 2:
						std::cout << "input borders:\n";
						std::cout << "left : ";
						std::cin >> left;
						std::cout << "right : ";
						std::cin >> right;
						IsCorrectBorders(left, right);
						FillArrayRandom(array, left, right, size);
						std::cout << "random array:";
						PrintArray(array, size);

						SortArray(array, size, choiseOfTypeElement);

						FillFileFromArray(fout, array, size);
						fout.close();

						break;
					case 3:
						size = CountElementsFromFile(name);
						FillArrayFromFile(name, array, size);

						SortArray(array, size, choiseOfTypeElement);

						std::cout << "Sorting array: ";
						PrintArray(array, size);
						break;
					default:

						break;
					}

					//delete[] array;
				}
				else if (choiseOfTypeElement == 2) { ////    DOUBLE
					double* array = new double[size];
					double left{};
					double right{};

					switch (choise)
					{
					case 1:
						FillArrayFromConsole(array, size);
						
						SortArray(array, size, choiseOfTypeElement);

						FillFileFromArray(fout, array, size);
						fout.close();
						break;
					case 2:
						std::cout << "input borders:\n";
						std::cout << "left : ";
						std::cin >> left;
						std::cout << "right : ";
						std::cin >> right;
						IsCorrectBorders(left, right);
						FillArrayRandom(array, left, right, size);
						
						SortArray(array, size, choiseOfTypeElement);

						FillFileFromArray(fout, array, size);
						fout.close();

						break;
					case 3:
						size = CountElementsFromFile(name);
						FillArrayFromFile(name, array, size);
						
						SortArray(array, size, choiseOfTypeElement);

						PrintArray(array, size);

						break;
					default:
						break;
					}
					
				}
				else if (choiseOfTypeElement == 3) {  ////   STRING
					std::string* array;
					
					switch (choise)
					{
					case 1:
						array = new std::string[size];
						FillArrayFromConsole(array, size);
						
						SortArray(array, size, choiseOfTypeElement);

						FillFileFromArray(fout, array, size);
						fout.close();
						break;
					case 2:
						std::cout << "you cant generate words! \n";
						break;
					case 3:
						size = CountElementsFromFile(name);

						FillStrArrayFromFile(name, array, size);
						
						SortArray(array, size, choiseOfTypeElement);

						PrintArray(array, size);
						break;
					default:
						break;
					}
				}
				else if (choiseOfTypeElement == 4) {
					Student* students;

					switch (choise)
					{
					case 1:
						students = new Student[size];
						std::cout << "input students:\n";
						InputStudents(students, size);
						//Sort()
						FillFileOfStruct(fout, students, size);
						break;
					case 2:
						students = new Student[size];
						FillStructRandom(students, size);
						//Sort
						FillFileOfStruct(fout, students, size);
						break;
					case 3:
						size = CountLinesFromFile(name);
						students = new Student[size];
						FillArrayFromFileStud(name, students, size);

						PrintStructOnConsole(students, size);
						break;
					default:
						break;
					}
				}

				
			}
		}

	}
	catch (const char* e)
	{
		std::cout << e;
	}

	return 0;
}