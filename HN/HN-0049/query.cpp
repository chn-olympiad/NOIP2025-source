#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int MAXN=5e4+10;
int n,m,a[MAXN];
struct node{
    int l,r;
}q[MAXN];
const int N=3010;
ll pos[MAXN];
int dq[MAXN];
namespace solve1{
    ll st[N][N];
    void sol(){
        for(int j=1;j<=n;j++){
            int x=j;ll sum=0;
            for(int i=n;i>=1;i--){
                sum+=a[i];
                if(n-i+1<x) pos[i]=-5e9;
                else sum-=a[i+x],pos[i]=sum;
            }
           int l=1,r=0;
            for(int i=1;i<=n;i++){
                while(l<=r&&pos[dq[r]]<=pos[i]) r--;
                dq[++r]=i;
                while(l<=r&&i-dq[l]>=x) ++l;
                st[i][x]=pos[dq[l]];
            }
        }
        for(int j=1;j<=m;j++){
            ull ans=0;
            for(int i=1;i<=n;i++){
                ll mx=-5e9;
                for(int k=q[j].l;k<=q[j].r;k++){
                    mx=max(mx,st[i][k]);
                }ans^=(1ull*mx*i);
            }cout<<ans<<'\n';
        }
    }
};
namespace solve2{
    void sol(){
        for(int j=1;j<=m;j++){
            int x=q[j].l;ll sum=0;
            for(int i=n;i>=1;i--){
                sum+=a[i];
                if(n-i+1<x) pos[i]=-5e9;
                else sum-=a[i+x],pos[i]=sum;
            }
            ull ans=0;int l=1,r=0;
            for(int i=1;i<=n;i++){
                while(l<=r&&pos[dq[r]]<=pos[i]) r--;
                dq[++r]=i;
                while(l<=r&&i-dq[l]>=x) ++l;
                ans^=(1ull*i*pos[dq[l]]);
            }
            cout<<ans<<'\n';
        }
    }
};
namespace solve3{
    ll st[MAXN][40];
    void sol(){
        for(int j=1;j<=32;j++){
            int x=j;ll sum=0;
            for(int i=n;i>=1;i--){
                sum+=a[i];
                if(n-i+1<x) pos[i]=-5e9;
                else sum-=a[i+x],pos[i]=sum;
            }
           int l=1,r=0;
            for(int i=1;i<=n;i++){
                while(l<=r&&pos[dq[r]]<=pos[i]) r--;
                dq[++r]=i;
                while(l<=r&&i-dq[l]>=x) ++l;
                st[i][x]=pos[dq[l]];
            }
        }
        for(int j=1;j<=m;j++){
            ull ans=0;
            for(int i=1;i<=n;i++){
                ll mx=-5e9;
                for(int k=q[j].l;k<=q[j].r;k++){
                    mx=max(mx,st[i][k]);
                }ans^=(1ull*mx*i);
            }cout<<ans<<'\n';
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>m;int fg=1;
    for(int i=1;i<=m;i++) cin>>q[i].l>>q[i].r,fg&=(q[i].l==q[i].r);
    if(n<=3000) solve1::sol();
    else if(fg) solve2::sol();
    else solve3::sol();
    return 0;
}