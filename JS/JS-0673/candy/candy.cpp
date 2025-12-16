#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10,INF = 1e10+10;
int x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,mi=INF;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mi=min(mi,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    int sum=0,ma=(m/mi)*2;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum>m) break;
        ma=max(ma,i+((m-sum)/mi)*2);
    }
    cout<<ma;
    return 0;
}
