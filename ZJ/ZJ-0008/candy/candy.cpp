#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=100005;
LL n,m,mn=1e18,a[N],an;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;
    for(LL i=1,x,y;i<=n;++i){
        cin>>x>>y;mn=min(mn,x+y);a[i]=x;
    }
    sort(a+1,a+1+n);an=m/mn*2;
    for(LL i=1,sm=0;i<=n;++i){
        sm+=a[i];
        if(sm<=m)an=max(an,i+(m-sm)/mn*2);
    }
    cout<<an;return 0;
}