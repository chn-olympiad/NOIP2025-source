#include<bits/stdc++.h>
using namespace std; using LL=int64_t; using LD=long double;
#define f(i,a,b) for(int i=(a),E##i=(b);i<=E##i;++i)
#define fr(i,a,b) for(int i=(a),E##i=(b);i>=E##i;--i)
#define fu(i,a,b) for(int i=(a),E##i=(b);i<E##i;++i)
#define endl '\n'
constexpr LL LINF=0x3f3f3f3f3f3f3f3f;
constexpr int INF=0x3f3f3f3f;
auto freo(string name){
    string in=name+".in";
    string out=name+".out";
    return make_pair(
        freopen(in.c_str(),"r",stdin),
        freopen(out.c_str(),"w",stdout)
    );
}
signed main(){
    freo("candy");
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n;LL m;cin>>n>>m;
    vector<int>v;
    int mi=INT_MAX;
    while(n--){
        int x,y;cin>>x>>y;
        v.emplace_back(x);
        mi=min(mi,x+y);
    }
    v.erase(remove_if(v.begin(),v.end(),[&](int x){
        return x>mi;
    }),v.end());
    sort(v.begin(),v.end());
    LL cnt=0,mx=(m/mi)*2;
    for(int x:v){
        if(m<x)break;
        m-=x,++cnt;
        mx=max(mx,(m/mi)*2+cnt);
    }
    cout<<mx<<endl;
}
//pass sample:08:45