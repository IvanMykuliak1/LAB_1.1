#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_1.1/Number.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Number num;
			num.init(2, 0); 
			int multiplier = 2;

			//mnojenna
			num.multiply(multiplier);

			//perevirka
			Assert::AreEqual(4, num.first);         
			Assert::AreEqual((unsigned int)0, num.second);
		}
	};
}
