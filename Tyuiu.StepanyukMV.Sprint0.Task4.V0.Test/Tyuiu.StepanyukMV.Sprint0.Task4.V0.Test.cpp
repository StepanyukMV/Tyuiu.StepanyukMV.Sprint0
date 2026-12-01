#include "pch.h"
#include "CppUnitTest.h"
#include "../../Tyuiu.StepanyukMV.Sprint0/Tyuiu.StepanyukMV.Sprint0.Task4.V0.Lib/Tyuiu.StepanyukMV.Sprint0.Task4.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest4
{
	TEST_CLASS(UnitTest4)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task4* service = new Service();
			//25-8/4*9

			int a = 25;
			int b = 8;
			int c = 4;
			int d;

			d = service->Calculate(25, 8, 4);

			Assert::AreEqual(7, d);


		}
	};
}
