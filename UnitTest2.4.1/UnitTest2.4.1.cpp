#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP LR-2.4.1/Vector.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestVector
{
    TEST_CLASS(UnitTestVector)
    {
    public:

        TEST_METHOD(TestMultiplyByScalar)
        {
            // Створюємо об'єкт Vector розміром 3
            Vector v(3);
            v.setElement(0, 1);
            v.setElement(1, 2);
            v.setElement(2, 3);

            // Множимо на скаляр 2
            Vector result = v * 2;

            // Перевіряємо очікувані значення
            Assert::AreEqual(2, result.getElement(0));
            Assert::AreEqual(4, result.getElement(1));
            Assert::AreEqual(6, result.getElement(2));
        }
    };
}