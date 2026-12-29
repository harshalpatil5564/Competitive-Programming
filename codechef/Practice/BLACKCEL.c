// Problem: BLACKCEL
// Platform: codechef
// Language: n = int(input())
# write your code here
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/python/PPY04/problems/BLACKCEL?tab=Help
// Solved on: 2026-12-29T17:48:23.586Z

# Read the input integer n
n = int(input())

# Calculate the total number of cells and divide by 2 to get the black cells
black_cells = (n * n) // 2

# Print the result
print(black_cells)