#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100005],y[100005],mx=LONG_LONG_MAX,mi,mxx,mm[2],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<mx){
            mx=x[i]+y[i];
            mi=i;
            if(x[i]<=y[i])mxx=x[i];
            else mxx=y[i];
            mm[0]=x[i],mm[1]=y[i];
        }
    }
    x[mi]=LONG_LONG_MAX;
    sort(x,x+n);
    int i=0;
    for(;i<n&&x[i]<=mxx;i++){
        ans++;
        m-=x[i];
    }
    int j=1;
    ans+=m/mx*2;
    m%=mx;
    if(m>=mm[0]){
        j=0;
        ans++;
        m-=mm[0];
    }
    for(;x[i]<=m;i++){
        ans++;
        m-=x[i];
    }
    cout<<ans<<endl;
    return 0;
} 