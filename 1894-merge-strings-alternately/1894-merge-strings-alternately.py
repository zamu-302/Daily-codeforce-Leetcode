class Solution:
    def mergeAlternately(self, word1: str, word2: str) -> str:
        l=0
        r=0
        word3=""
        turn=0
        while l<len(word1) or r<len(word2):
            if(l>=len(word1)):
                word3+=word2[r]
                r+=1
                continue
            elif r>=len(word2):
                word3+=word1[l]
                l+=1
                continue
            if not turn:
                word3+=word1[l]
                l+=1
            else:
                word3+=word2[r]
                r+=1
            turn^=1
        return word3
