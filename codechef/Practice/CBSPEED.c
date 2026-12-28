// Problem: CBSPEED
// Platform: codechef
// Language: x,y = map(int,input().split())
# write your code here
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/python/PPY03/problems/CBSPEED?tab=Help
// Solved on: 2026-12-28T16:33:58.947Z

# Read threshold X and current speed Y
x, y = map(int, input().split())

# Check if current speed is strictly greater than the threshold
if y > x:
    print("YES")
else:
    print("NO")