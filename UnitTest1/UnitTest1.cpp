#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11_04/Lab_11_04.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // Arrange: підготовка вхідних даних
            string line1 = "Hello world from ChatGPT";
            string line2 = "C++ programming is fun";
            string line3 = "a ab abc abcd abcde";

            // Act: виклик функції
            string result1 = MaxWordInLine(line1);
            string result2 = MaxWordInLine(line2);
            string result3 = MaxWordInLine(line3);

            // Assert: перевірка очікуваного результату
            Assert::AreEqual(string("ChatGPT"), result1);   // найдовше слово в першому рядку
            Assert::AreEqual(string("programming"), result2); // найдовше слово у другому рядку
            Assert::AreEqual(string("abcde"), result3);     // найдовше слово у третьому рядку
		}
	};
}
