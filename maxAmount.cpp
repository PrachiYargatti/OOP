#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    int maxAmount(int n, vector<int>& arr){
        int p2 = arr[0];
        if(n==1) return p2;
        int p1 = max(arr[1], arr[0]);
        
        for(int i=2;i<n;i++){
            int pick = arr[i]+p2;
            int not_pick = p1;
            int cur = max(pick, not_pick);
            p2 = p1;
            p1 = cur;
        }
        return p1;
    }
};
