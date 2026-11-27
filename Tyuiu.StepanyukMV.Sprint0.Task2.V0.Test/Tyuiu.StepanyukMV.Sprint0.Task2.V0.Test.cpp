#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.StepanyukMV.Sprint0.Task2.V0.Lib/Tyuiu.StepanyukMV.Sprint0.Task2.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task2V0* service = new Service();
			int a = 4;
			int b = 6;
			int c;

			c = service->Add(a, b);

			Assert::AreEqual(10, c);
		}
	};
}
