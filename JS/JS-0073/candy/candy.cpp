#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m,u,v;
int x[N],a[N],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>u>>v;
        x[i]=u,a[i]=u+v;
    }
    sort(a+1,a+n+1);
    sort(x+1,x+n+1);
    ans=m/a[1]*2;
    for(int i=1,sum=0;i<=n;i++){
        sum+=x[i],ans=max(ans,(m-sum)/a[1]*2+i);
    }
    cout<<ans;
    return 0;
}
