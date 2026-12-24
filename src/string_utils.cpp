#include "string_utils.hpp"

#include <array>
#include <cctype>

bool isPalindrome(const std::string& s)
{
	size_t left = 0;
	size_t right = s.empty() ? 0 : s.size() - 1;

	while (left < right)
	{
		if (s[left] != s[right])
		{
			return false;
		}
		left++;
		right--;
	}

	return true;
}

bool isPalindromIgnoreCase(const std::string& s)
{
	size_t left = 0;
	size_t right = s.empty() ? 0 : s.size() - 1;

	while (left < right)
	{
		if (std::tolower(s[left]) != std::tolower(s[right]))
		{
			return false;
		}
		left++;
		right--;
	}

	return true;
}

bool isAnagram(const std::string& s, const std::string& t)
{
	if (s.size() != t.size())
	{
		return false;
	}

	std::array<int, 26> count{};
	for (size_t i = 0; i < s.size(); i++)
	{
		count[s[i] - 'a']++;
		count[t[i] - 'a']--;
	}

	for (int c : count)
	{
		if (c != 0)
		{
			return false;
		}
	}

	return true;
}

