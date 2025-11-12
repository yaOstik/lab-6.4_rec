#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include <cmath>

// Підключаємо файл з функціями
#include "../lab 6.4_rec/lab 6.4_rec.cpp" 
// заміни YourProjectName і YourFileName.cpp на свій проєкт і файл

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RecursiveFunctionsTests
{
    TEST_CLASS(RecursiveFunctionsTests)
    {
    public:

        TEST_METHOD(TestCountGreaterThanCRecursive)
        {
            std::vector<double> arr = { 1.0, 5.2, 3.3, 7.7, 2.1 };
            double C = 3.0;

            int result = countGreaterThanCRecursive(arr, C, 0);
            Assert::AreEqual(3, result); // 5.2, 3.3, 7.7
        }

        TEST_METHOD(TestFindMaxAbsIndexRecursive)
        {
            std::vector<double> arr = { -2.5, 3.0, -10.0, 4.5, 9.9 };

            int maxIndex = findMaxAbsIndexRecursive(arr, 1, 0);
            Assert::AreEqual(2, maxIndex); // |-10.0| найбільше
        }

        TEST_METHOD(TestProductAfterIndexRecursive)
        {
            std::vector<double> arr = { 2.0, 3.0, 4.0, 5.0 };

            double product = productAfterIndexRecursive(arr, 2);
            Assert::AreEqual(20.0, product, 1e-6); // 4 * 5 = 20
        }

        TEST_METHOD(TestTransformArrayRecursive)
        {
            std::vector<double> arr = { -1.0, 0.0, -2.0, 3.0, -4.0 };
            std::vector<double> negatives;
            std::vector<double> nonNegatives;

            transformArrayRecursive(arr, 0, negatives, nonNegatives);

            // Перевіримо правильний розподіл
            Assert::AreEqual(size_t(3), negatives.size());
            Assert::AreEqual(size_t(2), nonNegatives.size());

            // Перевірка порядку елементів
            Assert::AreEqual(-1.0, negatives[0]);
            Assert::AreEqual(-2.0, negatives[1]);
            Assert::AreEqual(-4.0, negatives[2]);

            Assert::AreEqual(0.0, nonNegatives[0]);
            Assert::AreEqual(3.0, nonNegatives[1]);
        }

        TEST_METHOD(TestProductAfterIndexRecursive_EmptyTail)
        {
            std::vector<double> arr = { 1.0, 2.0, 3.0 };
            double product = productAfterIndexRecursive(arr, 3);
            Assert::AreEqual(1.0, product, 1e-6); // після кінця масиву → 1
        }
    };
}
