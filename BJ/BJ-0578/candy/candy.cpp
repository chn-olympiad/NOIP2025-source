#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=101000;
#define int long long
int n,m,x,y,a[maxn],b=(1LL<<50),ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        a[i]=x,b=min(b,x+y);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(m<a[i]||a[i]>=b)break;
        m-=a[i],ans++;
        if(2*a[i]>=b)break;
    }
    if(ans&&m%b+a[ans]+a[ans-1]>=2*b)cout<<ans+2+m/b*2;
    else if(m%b+a[ans]>=b)cout<<ans+1+m/b*2;
    else cout<<ans+m/b*2;
    return 0;
}