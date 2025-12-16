//T1 O(n\log n) -> 100p
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;ll m;
int x[N],y[N],p[N];
bool cmp(int a,int b){
    return x[a]<x[b];
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll mn=1e18,mnid=0;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<mn){
            mn=x[i]+y[i];
            mnid=i;
        }
    }swap(x[mnid],x[n]);swap(y[mnid],y[n]);
    for(int i=1;i<n;i++) p[i]=i;
    sort(p+1,p+n,cmp);//[1,n)
    ll sum=0;ll ans=0;
    for(int i=0;i<n;i++){
        if(sum>m) continue;
        ll w=m-sum,res=i;
        res+=(w/mn)*2;w%=mn;
        if(w>=x[n]) w-=x[n],res++;
        ans=max(ans,res);
        sum+=x[p[i+1]];
    }cout<<ans<<endl;
    return 0;
}