#include "pch.h"
#include "CppUnitTest.h"
#include "../../Tyuiu.StepanyukMV.Sprint0/Tyuiu.StepanyukMV.Sprint0.Task3.V0.Lib/Tyuiu.StepanyukMV.Sprint0.Task3.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest2
{
	TEST_CLASS(UnitTest2)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task3* service = new Service();
			int a = 4;
			int b = 5;
			int c = 7;
			int d;

			d = service->SummV3(a, b, c);

			Assert::AreEqual(16, d);

		}
	};
}
