class Solution:
    def generate(self, numRows: int) -> List[List[int]]:
        n=numRows
        if n==1:
            return [[1]]
        elif n==2:
            return [[1],[1,1]]
        else:
            a=[[1],[1,1]]
            for i in range(2,n):
                b=[1]
                for j in range(1,i):
                    b.append(a[i-1][j-1]+a[i-1][j])
                b.append(1)
                a.append(b)
            return a