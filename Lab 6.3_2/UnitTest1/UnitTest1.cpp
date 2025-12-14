#include "pch.h"
#include "CppUnitTest.h"
#include <climits>
#include "D:\education\Lab 6.3_2\/Lab 6.3_2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestFindMinOdd_Normal)
        {
            int a[10] = { 12, 7, 4, 9, 2, 15, 8, 3, 6, 11 };
            int result = FindMinOdd(a, 10, 0);
            Assert::AreEqual(3, result);
        }

        TEST_METHOD(TestFindMinOdd_Template)
        {
            int a[10] = { 12, 7, 4, 9, 2, 15, 8, 3, 6, 11 };
            int result = FindMinOdd<int>(a, 10, 0);
            Assert::AreEqual(3, result);
        }

        TEST_METHOD(TestFindMinOdd_NoOdd)
        {
            int a[5] = { 2, 4, 6, 8, 10 };
            int result = FindMinOdd(a, 5, 0);
            Assert::AreEqual(INT_MAX, result);
        }

        TEST_METHOD(TestFindMinOdd_TemplateNoOdd)
        {
            int a[5] = { 2, 4, 6, 8, 10 };
            int result = FindMinOdd<int>(a, 5, 0);
            Assert::AreEqual(INT_MAX, result);
        }
    };
}