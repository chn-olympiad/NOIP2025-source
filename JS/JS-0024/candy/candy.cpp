#include<bits/stdc++.h>
using namespace std;
bool st;
namespace _wrk{;
#define int long long
int x[100005],y[1000005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int f=1e18;
    vector<int>p;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        f=min(f,x[i]+y[i]);
        p.push_back(x[i]);
    }
    sort(p.begin(),p.end());
    p.insert(p.begin(),0);
    int res=0;
    for(int i=0;i<p.size();i++){
        m-=p[i];
        if(m<0)break;
        res=max(res,i+(m/f)*2);
    }
    cout<<res;

    return 0;
}
}
bool en;
signed main(){
    #ifdef DEBUG
    cerr<<fixed<<setprecision(4)<<fabs(&en-&st)/1048576.0<<"MB\n";
    #endif
    return _wrk::main(),0;
}