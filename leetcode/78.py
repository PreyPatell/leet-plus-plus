class Solution:
    def __init__(self):
        self.result = []

    def subsets(self, nums: List[int]) -> List[List[int]]:
        self.n = len(nums) - 1
        self.nums = nums
        
        sub = []
        self.backtrack(sub, 0)

        return self.result

    def backtrack(self, st, i):
        if i > self.n:
            self.result.append(st.copy())
            return

        st.append(self.nums[i])
        self.backtrack(st, i + 1)
        st.pop()
        self.backtrack(st, i + 1)