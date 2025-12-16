#include<bits/stdc++.h>
#define _for(i,x,y) for(int i=x;i<=y;++i)
#define _rep(i,x,y) for(int i=x;i<y;++i)
#define _forp(i,x,y,z) for(int i=x;i<=y;i+=z)
using namespace std;
#define int long long
const int N=50005;
int n,q;
int ans[N],a[N],sum[N];
int st[16][N];
int query(int l,int r){
    if(r<0 || r<l) return 0x3f3f3f3f3f3f3f3f;
    l=max(l,0ll);
    int len=__lg(r-l+1);
    return min(st[len][l],st[len][r-(1<<len)+1]);
}
void solve(){
    _for(i,0,n) st[0][i]=sum[i];
    _for(i,1,15){
        _for(j,1,n){
            if(j+(1<<i)-1 > n) break;
            st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        }
    }
    while(q--){
        int L,R;
        cin>>L>>R;
        unsigned long long jj=0;
        _for(i,1,n){
            int ans=-0x3f3f3f3f3f3f3f3f;
            _for(j,i,n){
                if(j-R+1>i) break;
                int ll=j-R;
                int rr=j-L;
                ll=min(ll,i-1);
                rr=min(rr,i-1);
                //cout<<sum[j]<<' '<<ll<<' '<<rr<<' '<<query(ll,rr)<<'\n';
                ans=max(ans,sum[j]-query(ll,rr));
            }
            jj=jj^(1ull*ans*i);
        }
        cout<<jj<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    _for(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    int fa=(n<=3000&&q<=50);
    solve(),exit(0);
    while(q--){
        _for(i,0,n) ans[i]=-0x3f3f3f3f3f3f3f3f;
        int L,R;
        cin>>L>>R;
        _for(l,1,n){
            if(l+L-1 > n) continue;
            int mx=ans[0];
            _for(r,min(n,l+L-1),min(n,l+R-1)){
                mx=max(mx,sum[r]-sum[l-1]);
            }
            _for(i,l,min(n,l+L-1)) ans[i]=max(ans[i],mx);
            _for(r,min(n,l+L-1),min(n,l+R-1)){
                int sm=sum[r]-sum[l-1];
                _for(i,min(n,l+L-1),r){
                    ans[i]=max(ans[i],sm);
                }
            }
        }
        unsigned long long zz=0;
        _for(i,1,n){
            //cout<<ans[i]<<' ';
            zz=(zz^(1ull*i*ans[i]));
        }
        cout<<zz<<'\n';
    }
    return 0;
}
