"""
Problem: Two Sum

Given an array of integers nums and an integer target,
return the indices of the two numbers whose sum equals target.

This solution returns the first valid pair.

Time Complexity: O(n)
Space Complexity: O(n)
"""

def two_sum(nums: list[int], target: int) -> list[int]:
    seen = {}

    for index, number in enumerate(nums):
        needed = target - number

        if needed in seen:
            return [seen[needed], index]

        seen[number] = index

    return []


if __name__ == "__main__":
    nums = list(map(int, input("Enter numbers separated by spaces: ").split()))
    target = int(input("Enter target: "))

    result = two_sum(nums, target)

    if result:
        print("Indices:", result)
    else:
        print("No valid pair found")
