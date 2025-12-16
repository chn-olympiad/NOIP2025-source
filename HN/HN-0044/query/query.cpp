#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],s[50005],q,l,r,ans[50005];
void solve0(){
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;
    while(q--){
        cin>>l>>r;
        for(int i=1;i<=n;i++)ans[i]=-1e18;
        for(int len=l;len<=r;len++)for(int ll=1,rr=len;rr<=n;ll++,rr++)for(int i=ll;i<=rr;i++)ans[i]=max(ans[i],s[rr]-s[ll-1]);
        unsigned long long as=0;
        for(unsigned i=1;i<=n;i++)as^=(unsigned long long)(ans[i])*i;
        cout<<as<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    if(n<=3000)solve0();
    return 0;
}
/*
wo chang chang zhui yi guo qu
2024's query wo na le 32pts
2025's query wo zhi hui zuo 4pts
jin nian ti mu zen me zhe me kun nan

Total:
100(?)+52+8+5=165(?)
*/