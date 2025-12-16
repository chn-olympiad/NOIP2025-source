#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pb emplace_back
#define SZ(a) ((int)(a).size())
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define cint const int

cint mod = 998244353;

cint INF = 1e18;

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
}

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

namespace Day_Tao{
    cint N = 1e4 + 5;
    int n,m,fac[N],inv[N],f[N],pre[N];
    bool fl[N];
    vector<int>vec[N];
    inline int qpow(int a,int b){
        int c=1;
        for(;b;b>>=1,a=a*a%mod){
            if(b&1){
                c=c*a%mod;
            }
        }
        return c;
    }
    void init(){
        fac[0]=inv[0]=1;
        F(i,1,m){
            fac[i]=fac[i-1]*i%mod;
        }
        inv[m]=qpow(fac[m],mod-2);
        F_(i,m-1,1){
            inv[i]=inv[i+1]*(i+1)%mod;
        }
    }
    inline int C(int n,int m){
        if(n<0||m<0||n-m<0){
            return 0;
        }
        return fac[n]*inv[m]%mod*inv[n-m]%mod;
    }
    struct node{
        int x,fl,id;
        friend bool operator<(const node &a,const node &b){
            return a.x>b.x;
        }
    }a[N];
    void SOLVE(){
        n=rd(),m=rd();
        int t=0;
        init();
        F(i,1,n){
            int x=rd()*2;
            a[++t]=(node){x,1,i};
            a[++t]=(node){x/2,2,i};
        }
        sort(a+1,a+t+1);
        F(i,1,t){
            vec[a[i].id].pb(i);
        }
        F(i,1,n){
            if(vec[i][0]>vec[i][1]){
                swap(vec[i][0],vec[i][1]);
            }
            pre[vec[i][1]]=vec[i][0];
        }
        F(i,1,t){
            cerr<<i<<' '<<a[i].x<<' '<<a[i].fl<<'\n';
        }
        int ans=0;
        int cnt=0;
        F_(i,t,1){
            if(a[i].fl==1){
                ++cnt;
            }
            f[i]=qpow(2,cnt);
        }
        f[t+1]=0;
        F(i,1,t){
            cerr<<i<<' '<<f[i]<<'\n';
        }cerr<<"------------\n";
        int cnt1=0,cnt2=0;
        F(i,1,t){
            if(a[i].fl==1){
                ++cnt1;
                continue;
            }else{
                ++cnt2;
            }
            F(j,1,n){
                fl[j]=0;
            }
            // cerr<<i<<'\n';
            // fl[pre[i]]=0;
            F(j,i+1,t){
                if(a[j].fl==2){
                    fl[pre[j]]=1;
                    continue;
                }
                cerr<<i<<' '<<j<<'\n';
                int c1=0,c2=0;
                F_(k,i-1,1){
                    if(a[k].fl==2||a[j].x+a[k].x>=a[i].x*2){
                        continue;
                    }
                    F(l,1,k-1){
                        if(fl[l]){
                            continue;
                        }
                        if(a[l].fl==1){
                            ++c1;
                        }else{
                            ++c2;
                        }
                    }
                    cerr<<c1<<' '<<c2<<'\n';
                    cerr<<k<<' '<<i<<' '<<j<<'\n';
                    int x=C(c1,m-2-c2);
                    int y=f[j];
                    add(ans,x*y%mod);
                }
            }
        }
        ans=(qpow(2,n)-ans+mod)%mod;
        printf("%lld\n",ans);
        return ;
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=rd(),T=rd();
    T=1;
    while(T--){
        Day_Tao::SOLVE();
    }
    return 0;
}
