#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn=1e5+7;
int n,m;
int S1[maxn],S2[maxn];
int min_p=INT_MAX;
int ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>S1[i]>>S2[i];
        min_p=min(min_p,S1[i]+S2[i]);
    }
    sort(S1+1,S1+n+1);
    for(int i=0;i<=n;i++){
        if(i)S1[i]+=S1[i-1];
        ans=max(ans,i+(((m-S1[i])/min_p)<<1));
    }
    cout<<ans<<endl;
}