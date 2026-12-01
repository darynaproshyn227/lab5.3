#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.3/Lab5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        // Тест гілки |x| >= 1 (при x = 1)
        TEST_METHOD(TestBranchGreaterOrEqualOne)
        {
            double expected = (2.0 + sqrt(abs(sin(1.0)))) / (pow(sin(2.0), 2) + 1.0);
            double actual = s(1.0);
            Assert::AreEqual(expected, actual, 0.00001);
        }

        // Тест гілки |x| < 1 (при x = 0: перша сума = 1, друга = 0, разом = 1)
        TEST_METHOD(TestBranchLessThanOne)
        {
            double expected = 1.0;
            double actual = s(0.0);
            Assert::AreEqual(expected, actual, 0.00001);
        }
    };
}