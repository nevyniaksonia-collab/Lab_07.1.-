#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_07.1.рек/Lab_07.1.рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest20
{
	TEST_CLASS(UnitTest20)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int* row0 = new int[3] {-2, 3, 4};
			int* row1 = new int[3] {1, 0, -1};
			int* a[2] = { row0, row1 };

			int S = 0, k = 0;
			Calc(a, 2, 3, S, k);

			Assert::AreEqual(1, S);
			Assert::AreEqual(4, k);

			delete[] row0;
			delete[] row1;
		}
	};
}
