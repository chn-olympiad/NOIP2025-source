#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
ll n,m,x[N],y[N],t[N],c[N],d[N],ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >>n>>m;
    for(int i=1;i<=n;i++){
        cin >>x[i]>>y[i];
        t[i]=x[i];
        q.push({x[i],i,0});
        c[i]=x[i]+y[i];
    }
    sort(c+1,c+n+1);
    sort(t+1,t+n+1);
    ll res=0;
    for(int i=0;i<=n;i++){
        m-=t[i];
        if(m>0){
            ans=max(ans,i+(m/c[1])*2);
        }
    }
    cout <<ans<<"\n";
    return 0;
}
