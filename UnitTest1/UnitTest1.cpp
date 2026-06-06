#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12_4/lab12_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestEmptyList)
        {
            Elem* first = NULL;
            Elem* last = NULL;
            reverseList(first, last);
            Assert::IsNull(first);
            Assert::IsNull(last);
        }

        TEST_METHOD(TestSingleElement)
        {
            Elem* first = new Elem;
            first->info = 10;
            first->link = first;
            Elem* last = first;

            reverseList(first, last);

            Assert::AreEqual(10, first->info);
            Assert::IsTrue(first->link == first);

            delete first;
        }

        TEST_METHOD(TestMultipleElementsReversal)
        {
            Elem* first = NULL;
            Elem* last = NULL;

            Elem* e1 = new Elem; e1->info = 1;
            Elem* e2 = new Elem; e2->info = 2;
            Elem* e3 = new Elem; e3->info = 3;

            first = e1;
            e1->link = e2;
            e2->link = e3;
            last = e3;
            last->link = first;

            reverseList(first, last);

            Assert::AreEqual(3, first->info);
            Assert::AreEqual(2, first->link->info);
            Assert::AreEqual(1, first->link->link->info);
            Assert::IsTrue(first->link->link->link == first);
            Assert::AreEqual(1, last->info);

            clear(first, last);
        }
    };
}