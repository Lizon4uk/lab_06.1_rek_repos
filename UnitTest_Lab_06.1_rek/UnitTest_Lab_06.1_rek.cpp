#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.1_rek/Lab_06.1_rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab061rek
{
	TEST_CLASS(UnitTestLab061rek)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int SIZE = 25;
			int r[SIZE];
			int s = 0;
			for (int i = 0; i < SIZE; i++)
			{
				r[i] = 4 + rand() % (73 - 4 + 1);
				if (r[i] % 6 == 0 || i % 5 != 0)
					s += r[i];
			}
			double a = sum(r, SIZE);
			Assert::AreEqual(a, s, 0.00001);
		}
		TEST_METHOD(TestMethod2)
		{
			const int SIZE = 25;
			int r[SIZE];
			int c = 0;
			for (int i = 0; i < SIZE; i++)
			{
				r[i] = 4 + rand() % (73 - 4 + 1);
				if (r[i] % 6 == 0 || i % 5 != 0)
					c++;
			}
			double b = count(r, SIZE);
			Assert::AreEqual(b, c, 0.00001);
		}
	};
}
