"""
Problem: Valid Anagram

Given two strings s and t, determine whether t is an anagram of s.
An anagram contains exactly the same characters with the same frequencies.

Time Complexity: O(n)
Space Complexity: O(1) for a fixed character set (ASCII).
"""

def is_anagram(s: str, t: str) -> bool:
    if len(s) != len(t):
        return False

    frequency = {}

    for char in s:
        frequency[char] = frequency.get(char, 0) + 1

    for char in t:
        if char not in frequency:
            return False

        frequency[char] -= 1

        if frequency[char] < 0:
            return False

    return True


if __name__ == "__main__":
    first = input("Enter first string: ")
    second = input("Enter second string: ")

    if is_anagram(first, second):
        print("Valid Anagram")
    else:
        print("Not an Anagram")
