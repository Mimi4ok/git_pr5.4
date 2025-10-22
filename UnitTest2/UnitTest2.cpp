#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr5.4/gitpr5.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestS
{
    TEST_CLASS(UnitTestS)
    {
    public:

        TEST_METHOD(TestS0)
        {
            int K = 2, N = 4;
            double expected = (2 * 2 + 3 * 3 + 4 * 4) / double(2 * 2 + 4 * 4);
            double result = S0(K, N);
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(TestS1)
        {
            int K = 2, N = 4;
            double expected = (2 * 2 + 3 * 3 + 4 * 4) / double(2 * 2 + 4 * 4);
            double result = S1(K, N, K);
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(TestS2)
        {
            int K = 2, N = 4;
            double expected = (2 * 2 + 3 * 3 + 4 * 4) / double(2 * 2 + 4 * 4);
            double result = S2(K, N, N);
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(TestS3)
        {
            int K = 2, N = 4;
            double expected = (2 * 2 + 3 * 3 + 4 * 4) / double(2 * 2 + 4 * 4);
            double result = S3(K, N, K, 0);
            Assert::AreEqual(expected, result, 0.0001);
        }

        TEST_METHOD(TestS4)
        {
            int K = 2, N = 4;
            double expected = (2 * 2 + 3 * 3 + 4 * 4) / double(2 * 2 + 4 * 4);
            double result = S4(K, N, N, 0);
            Assert::AreEqual(expected, result, 0.0001);
        }
    };
}