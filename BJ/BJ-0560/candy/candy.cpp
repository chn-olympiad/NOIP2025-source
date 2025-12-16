#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5+5;
int x[N],y[N];
int a[N],num[N];
int n,m;
int ans;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> x[i] >> y[i];
        a[i] = x[i]+y[i];
        num[i] = x[i];
    }
    sort(a+1,a+1+n);
    sort(num+1,num+1+n);
    int lst = 0,sum = 0;
    for(int i = 1;i <= n;i++){
        if(num[i]*2 <= a[1] && sum+num[i] <= m){
            lst = i;
            sum += num[i];
        }
    }
    ans = lst+(m-sum)/a[1]*2;
    if(lst >= 1){
        ans = max(ans,lst-1+(m-sum+num[lst])/a[1]*2);
    }
    if(lst < n && sum+num[lst+1] <= m){
        ans = max(ans,lst+1+(m-sum-num[lst+1])/a[1]*2);
    }
    cout << ans;
}
