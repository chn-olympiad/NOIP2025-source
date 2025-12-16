#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5,inf=2e9+5;
int n,min2=inf;
long long m,ans,x[N];
inline void file(){freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> n >> m;
    for(int i(1),y;i<=n;++i) cin >> x[i] >> y,min2=min(min2,x[i]+y);
    sort(x+1,x+n+1),ans=2*(m/min2);
    for(int i(1);i<=n;++i){
        x[i]+=x[i-1];
        if(x[i]>m) break;
        ans=max(ans,i+2*((m-x[i])/min2));
    }
    cout << ans;
    return 0;
}