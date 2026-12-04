class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq={}
        for n in nums:
            if n in freq:
                freq[n]+=1
            else:
                freq[n]=1
        freq=sorted(freq.items(),key=lambda item:item[1],reverse=True)
        a=[]
        for i in range(k):
            a.append(freq[i][0])
        return a