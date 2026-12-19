#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int minEnergy(int n, vector<int> height){
        if (n<=1) return 0;
        if (n==2) return abs(height[1]-height[0]);
        int proir_2 = 0;
        int proir_1 = abs(height[1]-height[0]);
        int cur;
        for(int i=2;i<n;i++){
            int s1 = abs(height[i]-height[i-1])+proir_1;
            int s2 = abs(height[i]-height[i-2])+proir_2;
            cur = min(s1,s2);
            proir_2 = proir_1;
            proir_1 = cur;
        }
        return cur;
    }
};
