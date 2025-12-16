#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rint register int
#define INF 1000000000000000000

int n,m,x,y,a[100005],mnxy=INF,ans,res;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(rint i=1;i<=n;i++){
        cin>>x>>y,a[i]=x;
        mnxy=min(mnxy,x+y);
    }
    sort(a+1,a+1+n);
    for(rint i=1;i<=n;i++){
        if(m<0)break;
        res=max(res,ans+m/mnxy*2);
        m-=a[i],ans++;
    }
    if(m>=0)res=max(res,ans+m/mnxy*2);
    cout<<res<<"\n";
    return 0;
}