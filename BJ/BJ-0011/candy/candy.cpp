#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=100005;
int n,p[maxn],mx;
long long m,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        int x;cin>>p[i]>>x;
        if(!mx||mx>p[i]+x)mx=p[i]+x;
    }
    sort(p+1,p+n+1);
    ans=2*(m/mx);
    for(int i=1;i<=n;++i){
        m-=p[i];
        if(m>=0)ans=max(ans,i+2*(m/mx));
    }
    cout<<ans;
    return 0;
}