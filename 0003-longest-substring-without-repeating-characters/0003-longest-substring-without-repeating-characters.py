class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        seen={}
        left=0
        max_len,n=0,len(s) 
        for right in range(n):
            if s[right] in seen and seen[s[right]]>=left:
                left=seen[s[right]]+1
            seen[s[right]]=right
            curr_len=right-left+1
            if curr_len>max_len:
                max_len=curr_len
        return max_len