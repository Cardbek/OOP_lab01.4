#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.4/Complex.h"
#include "../lab1.4/Complex.cpp"
#include "../lab1.4/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestComplex
{
	TEST_CLASS(UnitTestComplex)
	{
	public:

		// Перевірка конструкторів та методів доступу (геттерів)
		TEST_METHOD(TestInitializationAndGetters)
		{
			Complex c(2.5, -3.0);
			Assert::AreEqual(2.5, c.getReal());
			Assert::AreEqual(-3.0, c.getImag());
		}

		// Перевірка перетворення у рядок (з додатним та від'ємним уявним числом)
		TEST_METHOD(TestToString)
		{
			Complex c1(5.0, 3.0);
			Assert::AreEqual(std::string("5 + 3i"), c1.toString());

			Complex c2(5.0, -3.0);
			Assert::AreEqual(std::string("5 - 3i"), c2.toString());
		}

		// Перевірка додавання
		TEST_METHOD(TestAdd)
		{
			Complex c1(2.0, 3.0);
			Complex c2(4.0, 1.0);
			Complex result = c1.Add(c2);

			// (2 + 3i) + (4 + 1i) = 6 + 4i
			Assert::AreEqual(6.0, result.getReal());
			Assert::AreEqual(4.0, result.getImag());
		}

		// Перевірка віднімання
		TEST_METHOD(TestSub)
		{
			Complex c1(5.0, 5.0);
			Complex c2(2.0, 8.0);
			Complex result = c1.Sub(c2);

			// (5 + 5i) - (2 + 8i) = 3 - 3i
			Assert::AreEqual(3.0, result.getReal());
			Assert::AreEqual(-3.0, result.getImag());
		}

		// Перевірка множення
		TEST_METHOD(TestMul)
		{
			Complex c1(2.0, 3.0);
			Complex c2(4.0, 5.0);
			Complex result = c1.Mul(c2);

			// (2 + 3i) * (4 + 5i) = (2*4 - 3*5) + (2*5 + 3*4)i = (8 - 15) + (10 + 12)i = -7 + 22i
			Assert::AreEqual(-7.0, result.getReal());
			Assert::AreEqual(22.0, result.getImag());
		}
	};
}