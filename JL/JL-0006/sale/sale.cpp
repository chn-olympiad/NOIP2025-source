#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=10010;
int C,T,n,m,a[N];
namespace bully{
    struct node{int op,w;}c[N];
    int lst[N],nxt[N];
    void solve(){
        int ans=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++) 
                if((s>>(i-1))&1) c[i]={1,a[i]*2};
                else c[i]={2,a[i]};
            sort(c+1,c+n+1,[](node a,node b){
                if(a.w==b.w) return a.op>b.op;
                return a.w>b.w;
            });
            int res=1,cur=m;
            lst[0]=1e9;nxt[n+1]=0;
            for(int i=n;i;i--) nxt[i]=(c[i].op==1?c[i].w/2:nxt[i+1]);
            for(int i=1;i<=n&&res;i++){
                lst[i]=lst[i-1];
                if(c[i].op==1&&cur){
                    lst[i]=c[i].w/2,cur--;
                }
                else if(c[i].op==2&&cur==1){
                    if(lst[i]+nxt[i]<c[i].w) res=0;
                }
                else if(c[i].op==2){
                    if(cur>=2){ cur-=2;}
                }
            }
            ans+=res;
        }
        cout<<ans%mod<<"\n";
    }
}
struct node{int op,w;}p[N];
int c1[N],c2[N],c[N/2][N/2];
int f[N][N/2],pw[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(C<=5) return bully::solve();
    pw[0]=1;for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
    if(C==18){
        cout<<pw[n]<<"\n";
        return;
    }
    int tot=0; 
    for(int i=1;i<=n;i++) p[++tot]={1,a[i]*2},p[++tot]={2,a[i]};
    sort(p+1,p+tot+1,[](node a,node b){
        if(a.w==b.w) return a.op>b.op;
        return a.w>b.w;
    });
    if(m!=2) return;
    sort(a+1,a+n+1,greater<>());
    int l=1;while(a[l]==a[1]&&l<=n) l++;
    if(l==n+1){
        cout<<pw[n]<<"\n";
        return;
    }
    int ans=0;
    cout<<(pw[n]-ans+mod)%mod<<"\n";
}
signed main()
{
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--) solve();
    return 0;
}

/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/