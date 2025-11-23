#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_6.1.it/lab.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            const int size = 25;
            int r[size] =
            {
                6, 10, 12, 7, 30,
                5, 18, 11, 9, 60,
                4, 55, 6, 73, 48,
                15, 6, 22, 9, 12,
                33, 6, 8, 18, 72
            };

            int expected_count = 0;
            int expected_sum = 0;
            int expected_array[size];

            for (int i = 0; i < size; i++)
            {
                if (r[i] % 6 == 0 || i % 5 != 0)
                {
                    expected_array[i] = 0;
                    expected_count++;
                    expected_sum += r[i];
                }
                else
                {
                    expected_array[i] = r[i];
                }
            }

            int count = 0, sum = 0;

            process(r, size, count, sum);

            Assert::AreEqual(expected_sum, sum);
            Assert::AreEqual(expected_count, count);

            for (int i = 0; i < size; i++)
            {
                Assert::AreEqual(expected_array[i], r[i]);
            }
        }
    };
}

