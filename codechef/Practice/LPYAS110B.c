// Problem: LPYAS110B
// Platform: codechef
// Language: str = input()
ans = 0
i = 0
while i < len(str):
    c = str[i]
    if c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u':
        ans += 1
    i += 1

print(ans)
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/python/LPPYAS11/problems/LPYAS110B?tab=solution
// Solved on: 2026-12-30T17:48:01.600Z

str = input()
ans = 0
i = 0
while i < len(str):
    c = str[i]
    if c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u':
        ans += 1
    i += 1

print(ans)