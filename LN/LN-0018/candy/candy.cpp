#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+9;
int n,m,ans,res,sum;
int x[N],y[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    for(int i=0;i<=n;i++){
        sum+=x[i];
        res=i;
        res+=((m-sum)/y[1])*2;
        ans=max(ans,res);
    }
    cout<<ans<<endl;
    return 0;
}
