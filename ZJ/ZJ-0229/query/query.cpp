#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

int n;

namespace sub1{
    const int N=5e4+3;
    int a[N],s[N],q;
    int st[N][23];
    ull ans=0;
    int query(int l,int r){
        // if (l>r) cerr<<"!",exit(0);
        if (l>r) return -5e9;
        int t=__lg(r-l+1);
        // cerr<<l<<" "<<r<<":"<<max(st[l][t],st[r-(1<<t)+1][t])<<"\n";
        return max(st[l][t],st[r-(1<<t)+1][t]);
    }
    void main(){
        for (int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for (int i=1;i<=n;i++){
            st[i][0]=s[i];
        }
        for (int i=1;i<=__lg(n);i++){
            for (int j=1;j<=n-(1<<i)+1;j++){
                st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
                // cerr<<" "<<i<<" "<<j<<":"<<st[i][j]<<"\n";
            }
        }
        cin>>q;
        while (q--){
            int L,R;
            cin>>L>>R;
            ans=0;
            for (int i=1;i<=n;i++){
                int now=-5e9;
                for (int l=max(1ll,i-R+1);l<=i;l++){
                    int r1=max(i,l+L-1),r2=min(l+R-1,n);
                    r1=min(r1,n);
                    // cerr<<l<<":"<<r1<<" "<<r2<<"\n";
                    // cerr<<" "<<query(r1,r2)<<"\n";
                    now=max(now,query(r1,r2)-s[l-1]);
                }
                ans^=(1ull*now*i);
                // cerr<<"k["<<i<<"]="<<now<<"\n";
            }
            cout<<ans<<"\n";
        }
    }
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    cin>>n;
    if (n<=3e4) sub1::main();

    return 0;
}