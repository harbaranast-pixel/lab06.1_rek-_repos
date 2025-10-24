#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.1_рек/lab_06_1_рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest612
{
	TEST_CLASS(UnitTest612)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[24] = { -50, -32,-20, 11,14,15,15,-11,-30, -48,-43,-12,
			-26,-19,11,10,-45,-8,-37,-33,1,-49,-13,0 };

			int count = 0;
			int S = Sum(a, 24, count,0);

			Sum(a, 24, count,0);
			Assert::AreEqual(-423, S, L"Неправильна сума елементів");
			Assert::AreEqual(21, count, L"Неправильна кількість елементів");
		}
	};
}
