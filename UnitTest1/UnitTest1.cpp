#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_3_4_rec_oop/lab_3_4_rec_oop.cpp"
#include "../Header.h"
#include "../Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CircularListTests
{
    TEST_CLASS(CircularListTests)
    {
    public:

        TEST_METHOD(TestContainsElement)
        {
            Node* list = nullptr;

            Assert::IsFalse(containsElement(list, 5), L"Пошук у порожньому списку має повернути false");


            freeList(list);
        }


    };
}