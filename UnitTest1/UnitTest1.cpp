#include "pch.h"
#include "CppUnitTest.h"
#include "../1.5/Triangle.h" 
#include "../1.5/Triangle.cpp" 


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestPerimeter)
		{
			Triangle t(3, 4, 5);

			double result = t.Perimeter();

			Assert::AreEqual(12.0, result);
		}

	};
}