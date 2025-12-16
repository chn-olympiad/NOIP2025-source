#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4+5;
int n,q;
int a[N];
int sum[N];
int ans[N];
int dq[N],h,t;
int L[N],R[N];
void sol1(){
    for(int qq = 1;qq <= q;qq++){
        int l = L[qq],r = R[qq];
        for(int j = 1;j <= n;j++){
            ans[j] = -1e10;
        }
        for(int j = l;j <= r;j++){
            h = 1,t = 0;
            for(int i = n;i >= 1;i--){
                if(t >= h && dq[h] > i+j-1){
                    h++;
                }
                if(i >= j){
                    while(t >= h && sum[dq[t]]-sum[dq[t]-j] <= sum[i]-sum[i-j]){
                        t--;
                    }
                    dq[++t] = i;
                }
                ans[i] = max(ans[i],sum[dq[h]]-sum[dq[h]-j]);
            }
        }
        unsigned int an = 0;
        for(int i = 1;i <= n;i++){
            an = an^((unsigned long long)(ans[i]*i));
        }
        cout << an << endl;
    }
}
bool fl1=1;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        sum[i] = sum[i-1]+a[i];
    }
    cin >> q;
    for(int i = 1;i <= q;i++){
        cin >> L[i] >> R[i];
        if(R[i]-L[i]+1 > 32){
            fl1 = 0;
        }
    }
    sol1();
}
