#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,ans;
struct node{
    ll x,y,sum;
}a[N];

bool cmp(node s1,node s2){
    return s1.x<s2.x;
}

int main(){
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll minn=1e18;
    for(ll i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
        minn=min(minn,a[i].sum);
    }
    
    sort(a+1,a+n+1,cmp);
    ll res=0,pre=0;
    for(ll i=0;i<=n;i++){
        ll tmpm=m;
        res=0;
        pre+=a[i].x;
        if(pre<=tmpm){
            res=i;
            tmpm-=pre;
        }

        ll tmp=tmpm/minn;
        tmpm-=tmp*minn;
        tmp*=2;  

        ans=max(ans,res+tmp);
    }
    cout<<ans;
    return 0;
}


/*
172.17.57.128
g++ T1.cpp -o T1 -std=c++14 -O2 -Wall

!noip@Nov29,2025:dream
8.39
8.59
*/