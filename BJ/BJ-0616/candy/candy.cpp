#include<bits/stdc++.h>
using namespace std;
long long s[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,k = 5e9,ans = 0,sum = 0;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        long long u;
        scanf("%lld %lld",&s[i],&u);
        //cin >> s[i] >> u;
        k = min(k,s[i] + u);
    }
    sort(s + 1,s + 1 + n);
    for(int i = 0;i <= n;i++){
        if(i) sum += s[i];
        ans = max(ans,((m - sum) / k) * 2 + i);
    }
    cout << ans;
    return 0;
}
