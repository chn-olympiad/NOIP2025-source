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
constexpr int maxn=5e4+10,maxlog=16,inf=1e18;
namespace ARIS2_0{
    int a[maxn],s[maxn],st[maxlog][maxn];
    inline int check(int l,int r){
        int pos=__lg(r-l+1);
        return max(st[pos][l],st[pos][r-(1<<pos)+1]);
    }
    void solve(){
        int n;cin>>n;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],st[0][i]=s[i];
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
            }
        }
        int q;cin>>q;
        while(q--){
            int L,R;cin>>L>>R;
            ull rans=0;
            for(int i=1;i<=n;i++){
                int ans=-inf;
                for(int l=max(i-R+1,1ll);l<=i;l++){
                    int cl=max(l+L-1,i),cr=min(l+R-1,n);
                    if(cl>cr)break;
                    ans=max(ans,check(cl,cr)-s[l-1]);
                }
                // debug1(i);debug2(ans);
                rans^=(ull)(i*ans);
            }
            cout<<rans<<"\n";
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // clock_t st=clock();
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    while(T--)ARIS2_0::solve();
    // clock_t ed=clock();
    // cerr<<(int)((double)(ed-st)/CLOCKS_PER_SEC*1000)<<"ms\n";
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/