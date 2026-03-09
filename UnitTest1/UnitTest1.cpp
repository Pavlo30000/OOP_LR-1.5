#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_LR-1.5/RightAngled.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Triangle t;
			

			Assert::IsTrue(t.Init(3, 4, 5));
		}
	};
}
