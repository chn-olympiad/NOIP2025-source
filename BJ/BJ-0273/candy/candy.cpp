#include <bits/stdc++.h>
using namespace std;
long long n,m,x[100050],y[100050],zd,ans,syl,cnt,maxplus,need;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    zd=m+1;
    for(long long i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        zd=min(zd,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    ans=(m/zd)*2;
    syl=m-(m/zd*zd);
    //cout<<zd<<endl;
    for(long long i=1;i<=n&&x[i]<=zd;i++){
           // cout<<x[i]<<" ";
        cnt+=x[i];
        if(cnt<=syl) need=0;
        else need=(cnt-syl)/zd+((cnt-syl)%zd?1:0);
        maxplus=max(maxplus,i-2*need);
    }
    ans+=maxplus;
    cout<<ans;
    return 0;
}
