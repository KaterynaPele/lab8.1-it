#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_Count_ABC_Groups)
		{
			char s1[] = "aaabca";
			Assert::AreEqual(4, Count(s1));
		}

		TEST_METHOD(Test_Count_No_Groups)
		{
			char s2[] = "xyzdef";
			Assert::AreEqual(0, Count(s2));
		}

		TEST_METHOD(Test_Count_Overlapping)
		{
			char s3[] = "aaaa";
			Assert::AreEqual(2, Count(s3));
		}

		TEST_METHOD(Test_Change_ABC_Groups)
		{
			char s4[100];
			strcpy(s4, "abc");   // ← ПРАВИЛЬНО

			char expected[] = "**";
			char* res = Change(s4);

			Assert::AreEqual(expected, res);
		}

		TEST_METHOD(Test_Change_No_Groups)
		{
			char s5[100];
			strcpy(s5, "hello");  // ← ПРАВИЛЬНО

			char expected[] = "hello";
			char* res = Change(s5);

			Assert::AreEqual(expected, res);
		}
	};
}