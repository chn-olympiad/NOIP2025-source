#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define sz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define re return
#define il inline
#define db double
#define ld long db
#define F first
#define S second
#define int long long
using namespace std;
template<typename T>void Mx(T &a,T b){if(a<b)a=b;}
template<typename T>void Mi(T &a,T b){if(a>b)a=b;}
const int MOD=998244353,INF=1000000000000000000;
void FIO(string s){
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
const int N=50005,M=1100;
int n,q,a[N],l[M],r[M];
int prf[N];
void calc1(){
    ;
}
vector<short>vs[N];
int qx[N],qy[N],ql,qr;
int cl[N],cr[N],cv[N];
struct E{
    unsigned stk[M*2],tp;
    void add(int x,int y){
        int s=prf[y]-prf[x];
        while(tp){
            unsigned nx=stk[tp-1];
            int ns=prf[nx&((1<<16)-1)]-prf[nx>>16];
            if(ns<s)tp--;
            else break;
        }
        unsigned t=(x<<16)|y;
        stk[tp++]=t;
    }
    int qry(int x){
        int l=0,r=tp-1;
        while(l<r){
            int m=(l+r)>>1;
            unsigned nx=stk[m];
            if((nx&((1<<16)-1))-(nx>>16)>=x)r=m;
            else l=m+1;
        }
        unsigned nx=stk[l];
        int ns=prf[nx&((1<<16)-1)]-prf[nx>>16];
        re ns;
    }
}res[N];
vi vp,qc[N];
#define ull unsigned long long
ull ans[N];
void calc2(){
    bool ok=1;
    rep(i,q){
        if(l[i]>1)vp.pb(l[i]-1);
        ok&=(l[i]==r[i]);
        vp.pb(r[i]);
        qc[r[i]].pb(i);
    }
    rep(i,n){
        cl[i]=n;
        cr[i]=n+1;
        cv[i]=-INF;
    }
    sort(all(vp));vp.erase(unique(all(vp)),vp.end());
    int pv=0;
    rept(t,1,n+1){
        if(!(qc[t].empty()&&ok)){
        ql=qr=0;
        rep(i,n){
            if(ql<qr&&qy[ql]==i-t)ql++;
            if(i+t<=n){
                int x=prf[i+t]-prf[i];
                while(ql<qr&&x>qx[qr-1])qr--;
                qx[qr]=x;qy[qr++]=i;
            }
            if(qx[ql]>cv[i]){
                cv[i]=qx[ql];
                cl[i]=qy[ql];
                cr[i]=qy[ql]+t;
            }
            // cout<<t<<": "<<i<<" "<<qx[ql]<<"\n";
        }
        }
        if(pv<sz(vp)&&vp[pv]==t){
            rep(i,n){
                // cout<<t<<" "<<i<<" "<<cv[i]<<"\n";
                res[i].add(cl[i],cr[i]);
                cl[i]=n;
                cr[i]=n+1;
                cv[i]=-INF;
            }
            for(int i:qc[t]){
                ull cur=0;
                rep(j,n){
                    // cout<<"Q "<<i<<" "<<j<<" "<<res[j].qry(l[i])<<"\n";
                    cur^=(j+1)*res[j].qry(l[i]);
                }
                ans[i]=cur;
            }
            pv++;
        }
        if(pv==sz(vp))break;
    }
    rep(i,q)cout<<ans[i]<<"\n";
}
void run(){
    cin>>n;
    rep(i,n)a[i]=1;
    rep(i,n)cin>>a[i];
    cin>>q;
    rep(i,q)cin>>l[i]>>r[i];
    prf[0]=0;
    rep(i,n)prf[i+1]=prf[i]+a[i];
    prf[n+1]=-INF;
    calc1();
    calc2();
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    FIO("query");
    int T=1;
    // cin>>T;
    while(T--)run();
    re 0;
}