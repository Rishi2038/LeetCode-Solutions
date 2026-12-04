class Solution {
public:
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        vector<int>a;
        a.push_back(pow(p1[0]-p2[0],2)+pow(p1[1]-p2[1],2));
        if(a[0]==0){
            return false;
        }
        a.push_back(pow(p2[0]-p3[0],2)+pow(p2[1]-p3[1],2));
        a.push_back(pow(p3[0]-p4[0],2)+pow(p3[1]-p4[1],2));
        a.push_back(pow(p1[0]-p4[0],2)+pow(p1[1]-p4[1],2));
        a.push_back(pow(p1[0]-p3[0],2)+pow(p1[1]-p3[1],2));
        a.push_back(pow(p2[0]-p4[0],2)+pow(p2[1]-p4[1],2));  
        sort(a.begin(),a.end());
        if(a[0]!=a[1] || a[1]!=a[2] || a[2]!=a[3] || a[4]!=a[5] || a[4]!=2*a[0]){
            return false;
        }
        return true;
    }
};