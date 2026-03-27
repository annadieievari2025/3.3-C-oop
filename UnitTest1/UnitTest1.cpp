#include "pch.h"
#include "CppUnitTest.h"
#include "../3.3 C/Fraction.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_Addition)
		{
			Fraction a(1, 50);
			Fraction b(2, 25);

			Fraction result = a + b;

			Assert::AreEqual((long)3, result.getIntegerPart());
			Assert::AreEqual((unsigned short)75, result.getFractionalPart());
		}
	};
}