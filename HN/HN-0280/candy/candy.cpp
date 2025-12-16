#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,a[N],b[N],ans=0,cnt=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i]>>b[i],b[i]+=a[i];
    sort(b+1,b+1+n);sort(a+1,a+1+n);
    ans=max(ans,(m/b[1])*2);
    for(int i=1;i<=n;++i){
        if(m>=a[i])m-=a[i],++cnt;
        ans=max(ans,cnt+(m/b[1])*2);
    }
    cout<<ans<<'\n';
    return 0;
}