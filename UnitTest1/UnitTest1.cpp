#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5.2/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
    TEST_CLASS(UnitTest52)
    {
    public:

        TEST_METHOD(TestA_n1)
        {
            // a(1) = a(0)*R(1), R(1) = 1/(3*x^2) = 1/12 при x = 2
            double a = 1;
            A(2, 1, a);
            Assert::AreEqual(1.0 / 12, a, 1e-12);
        }

        TEST_METHOD(TestA_n2)
        {
            // R(2) = 3/(5*x^2) = 0.15 при x = 2
            double a = 1;
            A(2, 2, a);
            Assert::AreEqual(0.15, a, 1e-12);
        }

        TEST_METHOD(TestS_Sum_x2)
        {
            // сума ряду при x = 2 збігається з ln(3) з точністю eps
            int n;
            double s;
            S(2, 0.0001, n, s);
            Assert::AreEqual(log(3.0), s, 0.0001);
        }

        TEST_METHOD(TestS_Count_x2)
        {
            // для x = 2, eps = 1e-4 потрібно n = 5 (a(5) < eps)
            int n;
            double s;
            S(2, 0.0001, n, s);
            Assert::AreEqual(5, n);
        }

        TEST_METHOD(TestS_Sum_xMinus2)
        {
            // ряд збігається і при x < -1: сума дорівнює ln(1/3)
            int n;
            double s;
            S(-2, 0.0001, n, s);
            Assert::AreEqual(-log(3.0), s, 0.0001);
        }
    };
}
