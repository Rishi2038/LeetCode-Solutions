class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        if len(s)!=len(t):
            return False
        st={}
        ts={}
        for ch_s,ch_t in zip(s,t):
            if ch_s in st:
                if st[ch_s]!=ch_t:
                    return False
            else:
                st[ch_s]=ch_t
            if ch_t in ts:
                if ts[ch_t]!=ch_s:
                    return False
            else:
                ts[ch_t]=ch_s
        return True
