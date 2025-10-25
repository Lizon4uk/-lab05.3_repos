#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05.3/Lab_05.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab053
{
	TEST_CLASS(UnitTestLab053)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
		
		double result;
		result = h(1);
		Assert::AreEqual(result, 1.19553, 0.00001);
		}   
	};
}
