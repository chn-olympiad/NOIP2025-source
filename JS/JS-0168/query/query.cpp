#include <bits/extc++.h>
#define int long long
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define MAXN 100005
#define MANX MAXN
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int T=1;
    //cin>>T;
    while(T--) ylf::cat();
}

namespace ylf{
    int a[MAXN];
    struct ques
    {
        int l,r,id;
        bool friend operator<(ques a,ques b){
            return a.l==b.l?a.r<b.r:a.l<b.l;
        }
    }qu[MAXN];
    int sum[MANX], ans[MAXN];
    void cat(){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        int q;
        cin>>q;
        for(int i=1;i<=q;i++){
            cin>>qu[i].l>>qu[i].r;
            qu[i].id=i;
        }
        for(int qi=1;qi<=q;qi++){
            int l=qu[qi].l,r=qu[qi].r;
            ull res=0;
            for(int i=1;i<=n;i++){
                ans[i]=INT_MIN;
                int cnt=0;
                for(int len=l;len<=r;len++){
                    int stpos=max(1ll,i-len+1);
                    for(int al=stpos;al<=min(i,n-len+1);al++){
                        ans[i]=max(ans[i],(sum[al+len-1]-sum[al-1]));
                    }
                }
                res^=(ull)ans[i]*i;
            }
            cout<<res<<"\n";
        }
    }
}