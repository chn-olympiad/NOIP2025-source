#include<bits/stdc++.h>
using namespace std;
#define lc x<<1
#define rc x<<1|1
#define int long long 
#define mk make_pair
#define pr pair<int,int>
#define vec vector<int>
#define N 1050500
int n,m,T;
pr a[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int mn=1e18;
    for(int i=1;i<=n;++i){
        cin>>a[i].first>>a[i].second;
        mn=min(mn,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    int ans=(m/mn)*2;
    for(int i=1,s=0;i<=n;++i){
        s+=a[i].first;
        if(s<=m)ans=max(ans,i+((m-s)/mn)*2);
    }
    cout<<ans<<"\n";
}