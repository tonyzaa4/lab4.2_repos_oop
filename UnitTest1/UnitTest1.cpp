#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_4.2real/Line.h"
#include "../lab_4.2real/Hyperbola.h"
#include "../lab_4.2real/Curve.h"
#include "../lab_4.2real/Ellipse.h"
#include "../lab_4.2real/Line.cpp"
#include "../lab_4.2real/Hyperbola.cpp"
#include "../lab_4.2real/Ellipse.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab42UnitTests
{
    TEST_CLASS(LineTests)
    {
    public:
        TEST_METHOD(TestLineContainsPoint)
        {
            Line line(2.0, 5.0); // y = 2x + 5
            // Якщо x=1, y має бути 7 (2*1 + 5 = 7)
            Assert::IsTrue(line.contains(1.0, 7.0));
            Assert::IsFalse(line.contains(1.0, 8.0));
        }
    };

    TEST_CLASS(HyperbolaTests)
    {
    public:
        TEST_METHOD(TestHyperbolaPoints)
        {
            Hyperbola hyp(5.0, 12.0);
            // Вершина (5, 0) -> 25/25 - 0 = 1
            Assert::IsTrue(hyp.contains(5.0, 0.0));
            // Точка (0, 12) -> 0 - 144/144 = -1 (не належить)
            Assert::IsFalse(hyp.contains(0.0, 12.0));
        }
    };

    TEST_CLASS(InterfaceTests)
    {
    public:
        TEST_METHOD(TestPolymorphicCall)
        {
            Line l(1.0, 0.0); // y = x

            Curve* interfacePtr = &l;

            Assert::IsTrue(interfacePtr->contains(10.5, 10.5));
            Assert::IsFalse(interfacePtr->contains(10.5, 1.0));
        }
    };
}