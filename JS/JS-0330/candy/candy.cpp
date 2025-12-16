#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m,x[N],y[N],sum[N],sumx[N],t;
bool used[N];
ll calc(ll xi){
    ll ret=xi*2,p=m;
    p-=xi*sum[1];
    ll idx=lower_bound(sumx+1,sumx+1+n,p)-sumx;
    if(sumx[idx]>p)idx--;
    ret+=idx;
    return ret;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
    }
    sort(sum+1,sum+1+n);
    sort(x+1,x+1+n);
    t=m;
    ll cnt=t/sum[1];
    for(ll i=1;i<=n;i++)sumx[i]=sumx[i-1]+x[i];
    ll l=0,r=cnt,ls,rs;
    while(l+1<r){
        ls=l+(r-l+1)/3,rs=r-(r-l+1)/3;
        if(calc(ls)>calc(rs))r=rs;
        else l=ls;
    }
    cout<<max(max(calc(l),calc(r)),max(calc(rs),calc(ls)))<<"\n";

    return 0;
}
