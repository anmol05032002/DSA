class Solution(object):
    def firstMatchingIndex(self, s):
        n = len(s)
        i =0
        j = n-1

        while i<=j:
            if s[i]==s[j]:
                return i
            else:
                i+=1
                j-=1


        return -1            
        """
        :type s: str
        :rtype: int
        """

        