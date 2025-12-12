// Task13.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"
#include <windows.h>
#include <fstream>
#include <conio.h>
#include <iostream>
#include <cstring>
//#include <iterator>
#include <algorithm>
#include <stdio.h>
#include <string.h>
#include <string>
#include <sstream>
#include <math.h>

#include "String.h"
#include "BigInt.h"
#include "BigIntArray.h"
#include "Function.h"
#include "Error.h"
#include "MyIterator.h"

using namespace std;

long double log2(BigInt x, long double epsilon = 0.000000000000001)
{
	static /* const */ long double O = 0.0;
	if (x.sign <= 0) return O / O;     // Return NaN

	long double y = 0.0, z = 1.0, f = 0.0;
	while (x >= 2)
	{
		if (x.divide(2)) f += 1.0;
		f /= 2.0;
		y++;
	}
	f += 1.0;
	while (z > epsilon)
	{
		f *= f;
		z /= 2.0;
		if (f >= 2.0)
		{
			y += z;
			f /= 2.0;
		}
	}
	return y;
}

inline long double log(BigInt x, long double epsilon = 0.000000000000001)
{
	return log2(x, epsilon) * 0.6931471805599;
}

inline long double log10(BigInt x, long double epsilon = 0.000000000000001)
{
	return log2(x, epsilon) * 0.301029995664;
}

inline long double lg(BigInt x, long double epsilon = 0.000000000000001)
{
	return log2(x, epsilon);
}

inline long double ln(BigInt x, long double epsilon = 0.000000000000001)
{
	return log(x, epsilon);
}

int main(int argc, char* argv[])
{
	try
	{
		SetConsoleCP(1251);
		SetConsoleOutputCP(1251);
		int nCount = 1; // кількість елементів масиву
		int input;
		char flag = 'y';
		bool not_found = true;;
		String *p_String, o_String;
		BigInt  o_BigInt;
		int nn;
		cout << "=========================================== " << endl;
		cout << " Курсова робота ст.гр. КНС-11 Зуба Дмитра " << endl;
		cout << "=========================================== " << endl;

		cout << "Введiть будь-ласка кiлькiсть чисел: ";
		nCount = GetInt(cin);

		BigIntArray bigIntArr(nCount);
		cout << "Данi вводимо з клавіатури (0) чи читаємо з файлу(1)? " << endl;
		nn = GetInt(cin);;
		if (nn == 0)
		{
			bigIntArr.Input(); // Введення даних 
			bigIntArr.Show(); //Виведення даних 
			cout << endl;
			cout << "Введення даних завершене." << endl;
		}
		else if (nn == 1)
		{
			SetConsoleOutputCP(1251);
			ifstream fin("Test.txt"); // Відкриття файлу для введення
			if (!fin) {
				cout << "Файл відкрити неможливо\n";
				return 1;
			}
			for (int i = 0; i < nCount; i++)
			{
				fin >> *(bigIntArr.GetBigInts() + i);

			}
			bigIntArr.Show(); //Виведення даних 
			cout << endl;

			fin.close();
		}
		cout << endl;
				
		BigInt b = BigInt(12345000);
		BigInt c;// c = b;
		BigInt n = 1000;
		BigInt q = 1023;
		BigInt x = 11;
		BigInt rem2 = q.divide(BigInt(2));


		while (flag == 'y' || flag == 'Y') //Організація пунктів меню
		{	
			MyIterator<BigInt> p_BigInt(bigIntArr.GetBigInts(), bigIntArr.GetCount());
			try
			{
				cout << endl << "*** ДІЇ ТА АРИФМЕТИЧНІ ОПЕРАЦІЇ над ВЕЛИКИМИ ЦІЛИМИ ЧИСЛАМИ ***" << endl;
				cout << "1. Додавання ВЕЛИКИХ ЦІДИХ ЧИСЕЛ\n";
				cout << "2. Віднімання ВЕЛИКИХ ЦІЛИХ ЧИСЕЛ\n";
				cout << "3. Множення ВЕЛИКИХ ЦІЛИХ ЧИСЕЛ\n";
				cout << "4. Ділення ВЕЛИКИХ ЦІЛИХ ЧИСЕЛ\n";
				cout << "5. Конкатенація ВЕЛИКИХ ЦІЛИХ ЧИСЕЛ\n";
				cout << "6. Вивід МАСИВУ ВЕЛИКИХ ЧИСЕЛ\n";
				cout << "7. Знайти суму елементів масиву ВЕЛИКИХ ЦІЛИХ ЧИСЕЛ\n";
				cout << "8. Пізнє зв'язування МАСИВ ВЕЛИКИХ ЧИСЕЛ = РЯДОК\n";
				cout << "9. Пізнє зв'язування МАСИВ ВЕЛИКИХ ЧИСЕЛ = ВЕЛИКЕ ЦІЛЕ ЧИСЛО\n";
				cout << "10.Вивiд у файл\n";
				cout << "11.Вихiд\n";
				cout << "Виберiть будь-ласка пункт з меню: ";

				input = GetInt(cin);
				
				switch (input)
				{
					case 1:
					{   cout << "Додавання:" << endl;
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							c = *p_BigInt + b;
							cout << *p_BigInt<<"+" <<b<<"="<<c<< endl;

						}

					}
					break;
					case 2:
					{
						cout << "Віднімання:" << endl;
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							c = *p_BigInt - b;
							cout << *p_BigInt << "-" << b << "=" << c << endl;

						}

					}
					break;
					case 3: 
					{

						cout << "Множення:";
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							c = *p_BigInt * b;
							cout << *p_BigInt << "*" << b << "=" << c << endl;

						}

					} 
					break;
					case 4: 
					{
						cout << "Ділення:";
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							c = *p_BigInt / b;
							cout << *p_BigInt << "/" << b << "=" << c << endl;

						}

					}
					break;
					case 5: 
					{
						cout << "Конкатенація:" << endl;
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							c =( *p_BigInt , b);
							cout << *p_BigInt << "+" << b << "=" << c << endl;

						}
					}
					break;
					case 6: // Вивід даних
						bigIntArr.Show();
					cout << endl;
					break;
					case 7: 
					{
						 cout << "Сума елементів масиву: " << endl;
						 cout << bigIntArr.Sum();
						 cout << endl;
					}
					break;
					case 8: // виклик віртуального оператора конкатенації рядків
					{
						String *pObj = new String();
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							String *temp = new String(p_BigInt->toString());
							*pObj = *pObj + *temp;
							delete temp;
						}
						cout << *pObj << endl;
						delete pObj;
					}
					break;
					case 9: // виклик віртуального оператора додавання великих цілих чисел
					{
						String *pObj = new BigInt();
						for (p_BigInt = bigIntArr.begin(); p_BigInt != bigIntArr.end(); ++p_BigInt)
						{
							*pObj = *pObj + *p_BigInt;
						}
						cout << *pObj << endl;
						delete pObj;
					}
					break;
					case 10: // Вивiд у файл
					{
						SetConsoleOutputCP(1251);
						ofstream fout("Rezult.txt"); // створення файлу для виводу
						if (!fout) {
							cout << "Файл відкрити неможливо\n";
							return 1;
						}
						BigInt* p = bigIntArr.GetBigInts();
						for (int i = 0; i < nCount; i++)
							fout << *(p + i);
						fout << endl;
						fout.close();
					}
						break;
					case 11: // Вихід з програми
						cout << "Дякуємо, що скористалися нашою программою!\n";
						exit(1);
					break;

					default:
						cout << "Помилка при виборi пункта меню." << endl;
					break;
				}
			}
			catch (Error ex)
			{
				cout << " ================================================== " << endl;
				cout << ex.what() << endl;
			}
			p_BigInt.~MyIterator();
			cout << "Продовжити?(так - 'y')" << endl;
			flag = _getch();
		}
	}
	catch (Error ex)
	{
		cout << ex.what() << endl;
	}
	catch (...)
	{
		cout << "Помилка!" << endl;
		exit(1);
	}
	cout << "Натиснiть будь-яку клавiшу!";
	while (!_kbhit());
	return 0;
}

