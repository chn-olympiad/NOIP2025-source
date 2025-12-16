#include<bits/stdc++.h>
#define int long long
#define rep(i,n) for(int32_t i=1;i<=(n);++i)
#define reb(i,n) for(int32_t i=0;i<(n);++i)
#define re0(i,n) for(int32_t i=0;i<=(n);++i)
#define hh(i,a,b) for(int32_t i=a;i<=b;++i)
#define hp(i,a,b) for(int32_t i=a;i>=b;--i)
#define lop(i,n) for(int32_t i=(n);i;--i)
#define pii pair<int,int>
#define X first
#define Y second
#define FILEIN(s) freopen(s".in","r",stdin)
#define FILEOUT(s) freopen(s".out","w",stdout)
#define FILE(s) FILEIN(s),FILEOUT(s)
#define mem(a,b) memset(a,b,sizeof a)
#define lb lower_bound
#define pb push_back
using namespace std;
const int N=5005,INF=1e18,mod=998244353;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
int qp(int a,int b=mod-2){
    int s=1;
    for(;b;b>>=1,(a*=a)%=mod)if(b&1)(s*=a)%=mod;
    return s;
}
void cmin(int&x,int y){
    if(x>y)x=y;
}
void cmax(int&a,int b){
    if(a<b)a=b;
}
void Add(int&a,int b){
    (a+=b)%=mod;
}
int a[N],n,m,fr[N],id[N<<1],nxt[N],res[N],pw[N];
int fac[N],inv[N];
vector<int>vc;
void work(){
    sort(vc.begin(),vc.end());
    vc.erase(unique(vc.begin(),vc.end()),vc.end());
}
pii x[N<<1];
bool cmp(int a,int b){
    return x[a]>x[b];
}
int32_t wtf(int32_t x){
    if(x>n)return x-n;
    return x;
}
int C(int n,int m){
    if(n<m||m<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int solve(){
    cin>>n>>m;int ans=pw[n];
    vc.clear();
    //1~n w=1,i+1~2n w=2
    rep(i,n){
        cin>>a[i];vc.pb(a[i]);
        id[i]=i;id[i+n]=i+n;
        x[i].X=a[i]*2;
        x[i].Y=a[i];
        x[i+n].X=a[i];
        x[i+n].Y=a[i];
    }
    vc.pb(0);
    work();
    sort(id+1,id+1+n+n,cmp);
    // rep(i,n+n)cout<<wtf(id[i])<<" \n"[i==n+n];
    rep(i,n+n){
        int k=wtf(id[i]);
        if(fr[k])nxt[k]=i;
        else fr[k]=i;
    }
    int num=0;
    res[n+1]=0;
    rep(i,n)res[i]=0;
    res[0]=1;
    lop(i,n*2){
        int pp=wtf(id[i]);
        if(fr[pp]==i){
            int pos=lb(vc.begin(),vc.end(),a[pp])-vc.begin();
            Add(res[pos],pw[num]);
            ++num;
        }
    }
    rep(i,vc.size()-1)Add(res[i],res[i-1]);
    int suml=0,anx=0;
    rep(l,n*2){
        int pp=wtf(id[l]);
        if(fr[pp]!=l){
            ++suml;
            continue;
        }
        // rep(p,l-1){
        //     int pp=wtf(id[p]);
        //     if(fr[pp]!=p)continue;
        //     if(nxt[pp]>l){
                
        //     }
        // }
        int nowp=vc.size()-1,reo=0,cop=-1;
        int ppl=pp;
        hh(j,l+1,2*n){
            int32_t pp=wtf(id[j]);
            if(j!=nxt[pp])continue;
            if(fr[pp]<l)++reo;
        }
        hh(j,l+1,2*n){
            int32_t pp=wtf(id[j]);
            if(j!=nxt[pp])continue;
            if(a[pp]<=a[ppl])break;
            if(fr[pp]<l)--reo,++cop;
            while(nowp&&vc[nowp]>=a[pp]-a[ppl])--nowp;
            // if(l==5&&j==7){
            // cout << "! "<<l<<' '<<j<<" - "
            // <<C(reo+suml+cop,m-cop-suml-3)*res[nowp]<<'\n';
                // cout<<suml<<' '<<reo<<'\n';
                // cout << "! "<<cop<<'\n';
                // cout << "! "<<C(reo+suml,m-cop-suml-3)<<'\n';
            // }
            // cout<<"! "<<nowp<<'\n';
            // cout <<"! "<<cop<<' '<<reo+suml<<'\n';
            Add(anx,C(reo+suml+cop,m-cop-suml-2)*res[nowp]);
        }
    }
    // cout << "! "<<anx<<'\n';
    ans=(ans+mod-anx)%mod;
    cout << ans << "\n";
    rep(i,n)fr[i]=nxt[i]=0;
    return 0;
}
void init(int n){
    pw[0]=1;
    rep(i,n)pw[i]=pw[i-1]*2%mod;
    fac[0]=inv[0]=1;
    rep(i,n)fac[i]=fac[i-1]*i%mod;
    inv[n]=qp(fac[n]);
    lop(i,n-1)inv[i]=inv[i+1]*(i+1)%mod;
}
main(){
    FILE("sale");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    init(5000);
    int c,T=1;
    cin>>c>>T;
    while(T--)solve();
    // cout << Time() << "\n";
    return 0;
}
