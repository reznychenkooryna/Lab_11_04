#ifndef TEXT_PROCESSOR_H
#define TEXT_PROCESSOR_H

#include <string>

using namespace std;

void CreateTXT(const string& fname);

void PrintTXT(const string& fname);

string MaxWordInLine(const string& line);

// Обробка файлу: запис слів максимальної довжини у новий файл
void ProcessMaxWords(const string& inputFile, const string& outputFile);

// Відображення меню
void Menu();

#endif
