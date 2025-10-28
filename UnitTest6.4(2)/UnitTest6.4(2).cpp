#include "pch.h"
#include "CppUnitTest.h"
#include "../YourProjectName/YourHeaderFile.h"  // заміни на свій заголовочний файл

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest642
{
	TEST_CLASS(UnitTest642)
	{
	public:

		TEST_METHOD(TestGenerateArrayRecursive)
		{
			const int n = 5;
			double arr[n] = {};
			generateArrayRecursive(arr, n, 0.0, 10.0);

			// Перевіряємо, що всі елементи знаходяться в діапазоні 0-10
			for (int i = 0; i < n; i++)
			{
				Assert::IsTrue(arr[i] >= 0.0 && arr[i] <= 10.0);
			}
		}

		TEST_METHOD(TestCountLessThanCRecursive)
		{
			double arr[] = { 1.0, 5.0, 10.0, -2.0 };
			int n = 4;
			double C = 5.0;

			int count = countLessThanCRecursive(arr, n, C);
			Assert::AreEqual(2, count); // 1.0 і -2.0 менші за 5
		}

		TEST_METHOD(TestFindLastNegativeIndexRecursive)
		{
			double arr[] = { 3.0, -1.0, 4.0, -2.0 };
			int n = 4;

			int lastNeg = findLastNegativeIndexRecursive(arr, n);
			Assert::AreEqual(3, lastNeg); // останній від'ємний елемент -2.0 на індексі 3
		}

		TEST_METHOD(TestSumAfterLastNegativeRecursive)
		{
			double arr[] = { 1.5, -3.2, 2.7, 4.1 };
			int n = 4;
			int startIndex = findLastNegativeIndexRecursive(arr, n) + 1; // після останнього від'ємного

			int sum = sumAfterLastNegativeRecursive(arr, n, startIndex);
			Assert::AreEqual(6, sum); // цілі частини 2 + 4 = 6
		}

		TEST_METHOD(TestFindMaxRecursive)
		{
			double arr[] = { 1.0, 9.0, 3.0, 7.0 };
			int n = 4;

			double maxVal = findMaxRecursive(arr, n);
			Assert::AreEqual(9.0, maxVal);
		}

		TEST_METHOD(TestRearrangeArrayRecursive)
		{
			double arr[] = { 10.0, 12.0, 5.0, 8.0 };
			int n = 4;
			double maxVal = findMaxRecursive(arr, n);

			rearrangeArrayRecursive(arr, n, maxVal);

			// Перевіряємо, що елементи ≤ 20% від max на початку
			Assert::IsTrue(fabs(arr[0] - maxVal) <= maxVal * 0.2);
			Assert::IsTrue(fabs(arr[1] - maxVal) <= maxVal * 0.2);
		}
	};
}
