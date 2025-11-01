#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr7.2.rek/Pr7.2.rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMaxMainDiagonalRec)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];

            // Матриця:
            // [ 1  2  3 ]
            // [ 4  9  6 ]
            // [ 7  8  5 ]
            a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;
            a[1][0] = 4; a[1][1] = 9; a[1][2] = 6;
            a[2][0] = 7; a[2][1] = 8; a[2][2] = 5;

            int result = MaxMainDiagonalRec(a, n, 0);

            Assert::AreEqual(9, result);  

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }





	};
}
