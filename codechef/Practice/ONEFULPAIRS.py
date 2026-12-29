// Problem: ONEFULPAIRS
// Platform: codechef
// Language: Python3​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/python/PPY03/problems/ONEFULPAIRS?tab=Help
// Solved on: 2026-12-29T17:47:07.537Z

# Read a and b from a single line of input
a, b = map(int, input().split())

# Check the condition and print the result
if a + b + (a * b) == 111:
    print("Yes")
else:
    print("No")