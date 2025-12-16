#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=5e4+5;
int n,q,a[N];ll d[N],k[N];
int main(){
    cin.tie(0)->sync_with_stdio(0);cout.tie(0);
    freopen("query1.in","r",stdin);
    //freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],d[i]=d[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r;cin>>l>>r;ll s=0;
        for(int i=1;i<=n;i++)k[i]=-1e9;
        for(int i=1;i<=n;i++){
            ll t=0;k[i+r-1]=max(k[i+r-1],d[i+r-1]-d[i-1]);
            for(int j=i+r-2;j>=i+l-1;j--)k[j]=max({k[j],k[j+1],d[j]-d[i-1]});
        }
        for(int i=1;i<=n;i++)s^=k[i]*i;
        cout<<s<<'\n';
    }
    return 0;
}
