#pragma once

#include <string>

// Returns true if s reads the same forwards and backwards (case-sensitive).
bool isPalindrome(const std::string& s);

// Returns true if t is an anagram of s (lowercase English letters only).
bool isAnagram(const std::string& s, const std::string& t);

// Returns true if s reads the same forwards and backwards, ignoring letter case.
bool isPalindromeIgnoreCase(const std::string& s);