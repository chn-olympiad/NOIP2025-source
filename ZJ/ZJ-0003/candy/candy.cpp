#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n,m,a[100100],b[100100];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int mn=1e18,mn2=1e18;
    for (int i=1;i<=n;i++)
    cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
    int ans=m/mn*2;
    int ct=m/mn;
    m%=mn;
    int zong=ans;
    sort(a+1,a+n+1);
    for (int i=1;i<=n;i++){
        while(ct&&m<a[i])ct--,m+=mn,ans-=2;
        if(m<a[i])break;
        m-=a[i],ans++;
        zong=max(zong,ans);
    }
    cout<<zong<<"\n";
}