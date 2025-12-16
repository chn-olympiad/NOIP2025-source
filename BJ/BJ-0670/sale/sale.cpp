#include<bits/stdc++.h>
using namespace std;
int a[5005], b[5005],dp[5005][10005];
double w[5005];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for(int _=0;_<t;_++){
        int n, m;
        cin >> n >> m;
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        for(int rr=0;rr<pow(2, n);rr++){
            for(int i=0;i<n;i++){
                b[i] = (rr >> i) + 1;
                w[i] = a[i] / (double)b[i];
            }
        }
    }
}