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
	check("palindrom: racecar", isPalindrome("racecar"), true);
	check("palindrom: hello", isPalindrome("hello"), false);
	check("palindrom: empty", isPalindrome(""), true);
	check("anagram: listen/silent", isAnagram("listen","silent"), true);
	check("anagram: rat/car", isAnagram("rat","car"), false);
	check("palindrom ignore case: RaceCar", isPalindromeIgnoreCase("RaceCar"), true);
	check("palindrom ignore case: Hello", isPalindromeIgnoreCase("Hello"), false);

	return g_failures == 0 ? 0 : 1;

	return 0;
}