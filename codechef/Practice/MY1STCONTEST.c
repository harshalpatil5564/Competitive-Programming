// Problem: MY1STCONTEST
// Platform: codechef
// Language: n,a,b = map(int,input().split())

# write your code here
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/python/PPY04/problems/MY1STCONTEST?tab=Help
// Solved on: 2026-12-29T17:47:52.482Z

# Read N, A, and B from the input
n, a, b = map(int, input().split())

# Users who get a rating (everyone except those who just viewed and didn't submit)
rated_users = n - a

# Users who get a rating strictly greater than 1000 (rated users minus those who solved 0 problems)
above_1000_users = n - a - b

# Print the two results separated by a space
print(rated_users, above_1000_users)