class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        
        mapping = set();
        for i in nums:
            if i in mapping:
                return True
            mapping.add(i)
        return False
