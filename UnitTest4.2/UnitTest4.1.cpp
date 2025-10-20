#include "pch.h"
#include "CppUnitTest.h"
#include "../lab4.1/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestCombinations
{
    TEST_CLASS(UnitTestCombinations)
    {
    public:
        TEST_METHOD(TestNextCombination_Simple)
        {
            int a[] = { 1, 2, 3 };
            bool result = nextCombination(a, 5, 3);

            int expected[] = { 1, 2, 4 };

            Assert::IsTrue(result);
            for (int i = 0; i < 3; ++i)
                Assert::AreEqual(expected[i], a[i]);
        }

        TEST_METHOD(TestNextCombination_MultipleSteps)
        {
            int a[] = { 1, 2, 3 };

            nextCombination(a, 5, 3); // -> 1 2 4
            nextCombination(a, 5, 3); // -> 1 2 5
            nextCombination(a, 5, 3); // -> 1 3 4

            int expected[] = { 1, 3, 4 };
            for (int i = 0; i < 3; ++i)
                Assert::AreEqual(expected[i], a[i]);
        }

        TEST_METHOD(TestNextCombination_Last)
        {
            int a[] = { 3, 4, 5 };
            bool result = nextCombination(a, 5, 3);
            Assert::IsFalse(result);
        }

    };
}
