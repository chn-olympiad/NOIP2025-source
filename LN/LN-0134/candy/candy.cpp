#include <bits/stdc++.h>
#define Author return
#define lilizi 0;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define drep(i,a,b) for(int i=a;i>=b;--i)
#define endl '\n'
using namespace std;
namespace Lilizi{
#define int long long
const int N=1e5+10;
int n,m;
int sum[N],sum2[N];
pair<int,int>can[N];
signed main(){
    cin>>n>>m;int tmpm,cnt2;
    rep(i,1,n)cin>>can[i].first>>can[i].second,sum[i]=can[i].first+can[i].second;
    sort(can+1,can+n+1);
    sort(sum+1,sum+n+1);
    rep(i,1,n)sum2[i]=can[i].first+sum2[i-1];
    int len=unique(can+1,can+n+1)-can-1;
    int idx=n,cnt=-1;
    while(m-sum2[idx]<0)idx--;
    drep(i,idx,0){
        int dlt=m-sum2[i];
        //cout<<dlt<<endl;
        int cnt2=(floor(dlt*1.0/sum[1]*1.0))*2;
        //cout<<i<<' '<<cnt2<<endl;
        cnt=max(cnt,i+cnt2);
    }
    cout<<cnt<<endl;
    Author lilizi
}
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0).cout.tie(0);
    return Lilizi::main();
}