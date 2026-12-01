// Tyuiu.StepanyukMV.Sprint0.Task4.V0.Lib.cpp : Определяет функции для статической библиотеки.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: Это пример библиотечной функции.
class Service :public ISprint0Task4
{
	virtual int Calculate(int a, int b, int c)override
	{
		//25-8/4*9

		b = b / c;

		c = 9;

		return a - b * c;
	}
};
