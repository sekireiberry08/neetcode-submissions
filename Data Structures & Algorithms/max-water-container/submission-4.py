class Solution:
    def maxArea(self, heights: List[int]) -> int:
        left = 0
        right = len(heights) - 1
        new_max = 0
        while left < right:
            curr_max = (right - left) * min(heights[right], heights[left])
            new_max = max(curr_max, new_max)
            if heights[left] < heights[right]: left += 1
            else: right -= 1
        return new_max