#include <bits/stdc++.h>
using namespace std;

class solution{
private:
    int f(int n, vector<int>& arr) {
        int p2 = arr[0];
        if (n == 1)
            return p2;
        int p1 = max(arr[0], arr[1]);
        for (int i = 2; i <= n - 1; i++) {
            int pick = arr[i] + p2;
            int not_pick = p1;
            int cur = max(pick, not_pick);
            p2 = p1;
            p1 = cur;
        }
        return p1;
    }
public:
    int maxAmount(int n, vector<int>& arr){
        if(n==1) return arr[0];
        vector<int> arr_1(n - 1), arr_2(n - 1);
        for (int i = 0; i <= n - 2; i++) {
            arr_1[i] = arr[i];                // houses 0 to n - 2
            arr_2[i] = arr[i + 1];            // houses 1 to n - 1
        }
        int x = f(n - 1, arr_1);
        int y = f(n - 1, arr_2);
        return max(x, y);
    }
};
