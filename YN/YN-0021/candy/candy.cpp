#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n;
ll ans,sumx,cnt;
ll sum[200055];
ll m;
struct node{
    int x,y;
    bool operator<(const node &nnode)const{return x==nnode.x?x<nnode.x:y>nnode.y;}
}a[200055];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    ll mn=1e18;
    ll l,r,num;
    for(int i=1;i<=n;i++){
        int x,y;cin>>x>>y;
        a[i]={x,y};
        if(mn>x+y) mn=x+y,l=x,r=y;
        if(mn==x+y&&x<l) l=x,r=y;
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i].x;
        if(a[i].x<=(l+r)/2) sumx++,cnt+=a[i].x;
    }
    if(m==l+r){
        ll t=upper_bound(sum+1,sum+1+n,m)-sum-1;
        if(t>2)cout<<t;
        else cout<<2;
        return 0;
    }
    if(m<l+r){
        ll t=upper_bound(sum+1,sum+1+n,m)-sum-1;
        cout<<t;
        return 0;
    }else{
        m-=cnt;
        ans+=sumx;
        ans+=2*m/(l+r);
    }
    cout<<ans;
    return 0;
}
