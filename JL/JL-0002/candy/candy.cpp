#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000010;
int n,m;
int x[N],y[N];
int mn=1e18,ans=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(false);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    ans=max(ans,m/mn*2);
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(m<sum) break;
        ans=max(ans,((m-sum)/mn)*2+i);
    }
    cout<<ans<<"\n";
    return 0;
}