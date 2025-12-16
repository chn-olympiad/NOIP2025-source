#include<bits/stdc++.h>
using namespace std;
#define int long long
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" "
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n"
constexpr int maxn=1e5+10,inf=1e18;
namespace ARIS2_0{
    struct node{int a,b;}a[maxn];
    int s[maxn];
    bool vis[maxn];
    void solve(){
        int n,m;cin>>n>>m;
        int minn=inf;
        for(int i=1;i<=n;i++)cin>>a[i].a>>a[i].b,minn=min(minn,a[i].a+a[i].b);
        sort(a+1,a+n+1,[](node pa,node pb){return pa.a<pb.a;});
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].a;
        int ans=0;
        for(int i=0;i<=n;i++){
            if(s[i]>m)break;
            int res=i,pm=m-s[i];
            res+=(pm/minn)*2;
            ans=max(ans,res);
        }
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/