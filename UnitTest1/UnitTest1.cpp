#include "pch.h"
#include "CppUnitTest.h"
#include"../../lab_3_3_A/lab_3_3_A.cpp"
#include "../Matrix.h"
#include "../Matrix.cpp"

#include "../MatrixOpen.h"
#include "../MatrixOpen.cpp"

#include "../MatrixClosed.h"
#include "../MatrixClosed.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMatrix
{
	TEST_CLASS(UnitTestMatrix)
	{
	public:

		TEST_METHOD(TestOpenAddition)
		{
			MatrixOpen A(2, 2), B(2, 2);

			A.SetElm(0, 0, 1); A.SetElm(0, 1, 2);
			A.SetElm(1, 0, 3); A.SetElm(1, 1, 4);

			B.SetElm(0, 0, 5); B.SetElm(0, 1, 6);
			B.SetElm(1, 0, 7); B.SetElm(1, 1, 8);

			MatrixOpen C = A + B;

			Assert::AreEqual(6, C.GetElm(0, 0));
			Assert::AreEqual(8, C.GetElm(0, 1));
			Assert::AreEqual(10, C.GetElm(1, 0));
			Assert::AreEqual(12, C.GetElm(1, 1));
		}

		
	};
}