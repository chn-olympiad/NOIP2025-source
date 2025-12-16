#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
const ll inf=1e15;
int n;
ll m;
ll a[N],b[N];
ll mi2;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    mi2=inf;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        mi2=min(mi2,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ll ns=0;
    ll ans=0;
    for(int i=0;i<=n;++i){
        if(i)ns+=a[i];
        if(ns>m)break;
        ans=max(ans,(m-ns)/mi2*2+i);
    }
    cout<<ans;
    return 0;
}
/*
g++ -o candy candy.cpp -O2 -std=c++14 -static && time ./candy
*/
