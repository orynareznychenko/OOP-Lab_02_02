#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-2.2/IntSet.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // === 1. Перевірка ініціалізації та унікальності ===
            int arr_dup[] = { 1, 2, 2, 3, 3, 3 };
            IntSet s_dup(arr_dup, 6);
            // Розмір має бути 3, оскільки дублікати ігноруються
            Assert::AreEqual(3, s_dup.getSize(), L"Set should ignore duplicate elements");

            // Підготовка даних для перевірки операцій
            int arrA[] = { 1, 2, 3, 4 };
            int arrB[] = { 3, 4, 5, 6 };
            IntSet A(arrA, 4);
            IntSet B(arrB, 4);

            // === 2. Перевірка об'єднання (A + B) ===
            IntSet unionSet = A + B;
            Assert::AreEqual(6, unionSet.getSize(), L"Union size should be 6");

            string expectedUnion = "{ 1, 2, 3, 4, 5, 6 }";
            string actualUnion = (string)unionSet;
            Assert::AreEqual(expectedUnion.c_str(), actualUnion.c_str(), L"Union content mismatch");

            // === 3. Перевірка різниці (A - B) ===
            IntSet diffSet = A - B;
            // У множині A залишаться лише ті елементи, яких немає в B (тобто 1 і 2)
            Assert::AreEqual(2, diffSet.getSize(), L"Difference size should be 2");

            string expectedDiff = "{ 1, 2 }";
            string actualDiff = (string)diffSet;
            Assert::AreEqual(expectedDiff.c_str(), actualDiff.c_str(), L"Difference content mismatch");

            // === 4. Перевірка перетину (A * B) ===
            IntSet intersectSet = A * B;
            // Спільні елементи для A та B (тобто 3 і 4)
            Assert::AreEqual(2, intersectSet.getSize(), L"Intersection size should be 2");

            string expectedIntersect = "{ 3, 4 }";
            string actualIntersect = (string)intersectSet;
            Assert::AreEqual(expectedIntersect.c_str(), actualIntersect.c_str(), L"Intersection content mismatch");
		}
	};
}
