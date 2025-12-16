#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m,mins=1e18,y;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y;
        mins=min(mins,x[i]+y);
    }
    sort(x+1,x+n+1);
    int ans=m/mins*2,pre=0;
    for(int i=1;i<=n;i++){
        pre+=x[i];
        ans=max(ans,(m-pre)/mins*2+i);
    }
    cout<<ans;
    return 0;
}
