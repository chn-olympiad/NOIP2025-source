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
    freo("sale");
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;while(t--){
        int n,m;cin>>n>>m;
        vector<int>a(n);for(int &x:a)cin>>x,x*=2;
        int ans=0;fu(s,0,1<<n){
            vector<int>w(n);fu(i,0,n)w[i]=(s>>i&1)+1;
            vector<pair<int,int>>v(n);fu(i,0,n)v[i]=make_pair(a[i]/w[i],a[i]);
            sort(v.begin(),v.end(),greater<>());
            for(auto&[w,a]:v){
                w=a/w,a/=2;
                // cerr<<w<<' '<<a<<endl;
            }
            bool flag=true;
            int lst1=INF,sl=INF;
            int lst2=0;
            int tmp=m;
            for(auto[w,a]:v){
                if(m>=w){
                    m-=w;
                    if(w==1)sl=lst1+a,lst1=a;
                    continue;
                }
                if(w==2)lst2=max(lst2,a);
            }
            // cerr<<lst2<<endl;
            if(m==1)sl=lst1;
            if(lst2>sl)flag=false;
            if(flag)++ans;
            m=tmp;
        }
        cout<<ans<<endl;
    }
}