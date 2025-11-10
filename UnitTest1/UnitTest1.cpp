#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8.1_3.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCountFunction_VariousCases)
		{
			char s1[] = "abc!!!def";
			int expected1 = 1;
			int actual1 = Count(s1);
			Assert::AreEqual(expected1, actual1);
		}
	};
}