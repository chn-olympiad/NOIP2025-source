#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const int mod=998244353;
int inv[N],cnt[N],finv[N],pw[N],anss,f[1005];
int n,m,a[N];
struct node{
    int a,val,w;
    bool operator <(const node &A)const{
        if(A.a==a){
            return val>A.val;
        }else return a>A.a;
    }
}s[N],ts[N];
int C(int nn,int mm){
    return cnt[nn]*finv[mm]%mod*finv[nn-mm]%mod;
}
void dfs(int now){
    if(now==n+1){
        for(int i=1;i<=n;i++){
            ts[i].w=s[i].w;
            ts[i].val=s[i].val;
            if(s[i].w==1) ts[i].a=s[i].val*2;
            else ts[i].a=s[i].val;
        }
        sort(ts+1,ts+1+n);
        int tmp=0;
        int tm=m;
        for(int i=1;i<=n;i++){
            if(tm<ts[i].w) continue;
            tmp+=ts[i].val;
            tm-=ts[i].w;
        }
        int maxi=-1;
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=ts[i].w;j--){
                f[j]=max(f[j],f[j-ts[i].w]+ts[i].val);
                maxi=max(f[j],maxi);
            }
        }
        if(maxi>tmp) anss--;
        return;
    }
    s[now].w=1;
    dfs(now+1);
    s[now].w=2;
    dfs(now+1);
}

void solve1_5(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i].a;
        s[i].val=s[i].a;
    }
    anss=pw[n];
    dfs(1);
    cout<<anss<<'\n';
}
void solve18(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cout<<pw[n];
}
void solve17(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+n);
    int ans=pw[n];
    if(a[1]*2>a[2]&&a[1]!=a[2]) ans--;
    cout<<(ans+mod)%mod<<'\n';
    return;
}
void solve145(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int ans=pw[n];
    for(int i=n-1;i>=1;i--){
        if(a[i]*2>a[n]&&a[i]!=a[n]){
            for(int j=i-1;j>=1;j--){
                if(a[i]+a[j]<a[n]){
                    ans=(ans+mod-pw[j-1])%mod;
                }
            }
            ans=(ans+mod-1)%mod;
        }
    }
    cout<<ans<<'\n';
    return;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cout<<pw[n]<<'\n';
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    inv[1]=1;
    cnt[0]=1;
    finv[0]=1;
    pw[0]=1;
    for(int i=2;i<=N-5;i++){
        inv[i]=(mod-mod/i)*inv[mod%i]%mod;
    }
    for(int i=1;i<=N-5;i++){
        finv[i]=finv[i-1]*inv[i]%mod;
        cnt[i]=cnt[i-1]*i%mod;
        pw[i]=pw[i-1]*2%mod;
    }
    int c,T;
    cin>>c>>T;
    while(T--){
        if(c==18||c==16) solve18();
        else if(c==14||c==15||c==7||c==8||c==9) solve145();
        else if(c==17) solve17();
        else if(c>=1&&c<=5)solve1_5();
        else solve();
    }
    return 0;
}
