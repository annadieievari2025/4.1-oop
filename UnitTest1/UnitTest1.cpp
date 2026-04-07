#include "pch.h"
#include "CppUnitTest.h"
#include "../4.1/sphere.h"
#include "../4.1/sphere.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestSphere
{
    TEST_CLASS(UnitTestSphere)
    {
    public:

        TEST_METHOD(TestSurfaceArea_Radius1)
        {
            Sphere s(1.0);

            double result = s.surfaceArea();

            Assert::AreEqual(12.566, result, 0.001);
        }
    };
}