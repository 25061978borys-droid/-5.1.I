#include "pch.h"
#include "CppUnitTest.h"
#include "../№5.1.I/Cursor.h"   // Замініть на назву вашої папки
#include "../№5.1.I/Cursor.cpp" // Для спрощення лінкування
#include "../№5.1.I/LongLong.cpp"
#include "../№5.1.I/Object.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(CursorTests)
    {
    public:

        

        // Тест 2: Перевірка інкременту LongLong (базовий клас)
        TEST_METHOD(TestLongLongIncrement)
        {
            LongLong val(0, 42);
            val++;
            Assert::AreEqual((unsigned long)43, val.GetLow());

            // Перевірка переповнення молодшої частини
            LongLong overflow(0, 0xFFFFFFFF);
            overflow++;
            Assert::AreEqual(1L, overflow.GetHigh());
            Assert::AreEqual(0UL, overflow.GetLow());
        }

        // Тест 3: Перевірка винятків (Exceptions) для Cursor
        TEST_METHOD(TestCursorSizeException)
        {
            Cursor c;
            // Перевіряємо, що розмір 20 викликає std::out_of_range
            auto func = [&c] { c.SetSize(20); };
            Assert::ExpectException<std::out_of_range>(func);
        }

        // Тест 4: Перевірка ініціалізації рядком
        TEST_METHOD(TestLongLongStringConstructor)
        {
            LongLong fromString("10 500");
            Assert::AreEqual(10L, fromString.GetHigh());
            Assert::AreEqual(500UL, fromString.GetLow());
        }

        // Тест 5: Перевірка валідації виду курсору
        TEST_METHOD(TestCursorViewValidation)
        {
            Cursor c;
            // "invalid_view" має викликати std::invalid_argument
            auto func = [&c] { c.SetView("invalid_view"); };
            Assert::ExpectException<std::invalid_argument>(func);

            // "vertical" має працювати без помилок
            c.SetView("vertical");
        }
    };
}
