#include "string_utils.hpp"

#include <iostream>
#include <string>

static int g_failures = 0;

static void check(const std::string& name, bool got, bool expected)
{
	if (got != expected)
	{
		std::cout << "FAIL " << name << '\n';
		g_failures++;
	}

	else
	{
		std::cout << "PASS " << name << '\n';
	}
}

int main()
{
	check("palindrom: racecar", isPalindrom("racecar"), true);
	check("palindrom: hello", isPalindrom("hello"), false);
	check("palindrom: empty", isPalindrom(""), true);
	check("anagram: listen/silent", isAnagram("listen","silent"), true);
	check("anagram: rat/car", isAnagram("rat","car"), false);

	return g_failures == 0 ? 0 : 1;

	return 0;
}