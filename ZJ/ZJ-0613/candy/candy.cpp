#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define LL long long
int x[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    int mi=0x7fffffff;
    LL m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int t;
        cin>>x[i]>>t;
        mi=min(mi,x[i]+t);
    }sort(x+1,x+n+1);
    LL ans=m/mi*2;
    for(int i=1;i<=n;i++){
        x[i]+=x[i-1];
        if(x[i]>m) break;
        ans=max(ans,i+(m-x[i])/mi*2);
    }cout<<ans;
    return 0;
}
