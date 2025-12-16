#include <bits/stdc++.h>
using namespace std;
#define int64 long long
int n,m;
constexpr int N=1e5+5;
struct candy{
    int64 x,y;
    friend bool operator < (candy a,candy b){
        return a.x<b.x;
    }
}c[N];
int64 X[N],Y[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int64 ans=0,mx=0,cnt=0,tot;
    X[0]=Y[0]=0x3f3f3f3f3f3f3f3f;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&c[i].x,&c[i].y);
        tot=min(tot,c[i].x+c[i].y);
    }
    sort(c+1,c+n+1);
    int t=1;
    while(t<n&&c[t].x+c[t+1].x<tot&&m>=(c[t].x+c[t+1].x)){
        ans+=2;
        m-=c[t].x+c[t+1].x;
        t+=2;
    }
    ans+=m/tot*2;
    m%=tot;
    for(int i=t;i<=n;i++){
        if(c[i].x<=m)ans++,m-=c[i].x;
    }
    cout << ans << '\n';
}