#include "pch.h"
#include "CppUnitTest.h"
#include "../PR5.1/PR5.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest51
{
    TEST_CLASS(UnitTest51)
    {
    public:

        TEST_METHOD(TestMethod_h_function)
        {
            // Цей тест перевіряє лише функцію h(x, y)

            // 1. Вхідні дані (Arrange)
            double x = 1.0;
            double y = 2.0;

            // 2. Розрахунок очікуваного значення (Act)
            // h(1, 2) = (1^2 + sin(1*2) + 2^2) / (1 + 1^2 + 2^2)
            // h(1, 2) = (1 + sin(2) + 4) / (1 + 1 + 4)
            // h(1, 2) = (5 + 0.909297...) / 6 = 5.909297... / 6
            // h(1, 2) = 0.9848828...
            double expected = (1 * 1 + sin(1 * 2) + 2 * 2) / (1 + 1 * 1 + 2 * 2);

            // 3. Виклик функції, що тестується
            double actual = h(x, y);

            // 4. Перевірка (Assert)
            // Використовуємо похибку 0.0001, оскільки працюємо з double
            Assert::AreEqual(expected, actual, 0.0001);
        }
    };
}