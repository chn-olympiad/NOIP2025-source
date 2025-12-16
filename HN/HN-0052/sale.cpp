#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=5005,M=998244353;
int c,T,n,m,a[N],b[N];
int v1[N],v2[N],c1,c2;
pii val[N];
bool check(){
    c1=0,c2=0;
    fo(i,1,n)
        v1[i]=v2[i]=0;
    fo(i,1,n){
        if (b[i]==1)
            v1[++c1]=a[i];
        else v2[++c2]=a[i];
        val[i]={a[i]*(3-b[i]),b[i]};
    }
    int mx=0,rs=0,t1=1,t2=1,mm=m;
    sort(val+1,val+n+1,greater<pii>{});
    fo(i,1,n)
        if (mm>=val[i].sc)
            rs+=val[i].fr/(3-val[i].sc),mm-=val[i].sc;
    fo(i,1,n)
        v1[i]+=v1[i-1];
    fo(i,1,n)
        v2[i]+=v2[i-1];
    fo(i,0,min(m,c1))
        mx=max(mx,v1[i]+v2[(m-i)/2]);
    return (rs==mx);
}
int fac[N],ifac[N],p[N];
int qpow(int a,int b){
    int s=a,rs=1;
    while (b){
        if (b&1)
            rs=rs*s%M;
        b>>=1,s=s*s%M;
    }
    return rs;
}
int C(int x,int y){
    return fac[x]*ifac[y]%M*ifac[x-y]%M;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    fac[0]=ifac[0]=p[0]=1;
    fo(i,1,N-1){
        fac[i]=fac[i-1]*i%M;
        p[i]=p[i-1]*2%M;
    }
    ifac[N-1]=qpow(fac[N-1],M-2);
    ro(i,N-2,1)
        ifac[i]=ifac[i+1]*i%M;
    while (T--){
        cin>>n>>m;
        fo(i,1,n)
            cin>>a[i];
        sort(a+1,a+n+1,greater<int>{});
        int rs=0;
        if (n<=20){
            fo(S,0,(1ll<<n)-1){
                fo(i,1,n)
                    b[i]=((S>>(i-1))&1)+1;
                (rs+=check())%=M;
            }
            cout<<rs<<'\n';
            continue;
        }
        if (m==2*n-1){
            rs=1;
            fo(i,1,n){
                rs=rs*2%M;
                b[i]=2;
            }
            rs=(rs+M-(!check()))%M;
            cout<<rs<<'\n';
            continue;
        }
        if (m==2*n-2){
            rs=1;
            fo(i,1,n){
                rs=rs*2%M;
                b[i]=2;
            }
            rs=(rs+M-(!check()))%M;
            fo(i,1,n){
                b[i]=1;
                rs=(rs+M-(!check()))%M;
                b[i]=2;
            }
            cout<<rs<<'\n';
            continue;
        }
        if (m==2){
            rs=1;
            fo(i,1,n)
                rs=rs*2%M;
            int x=1;
            fo(y,2,n){
                fo(z,y+1,n)
                    if (a[y]*2>a[x]&&a[y]+a[z]<a[x])
                        rs=(rs+M-p[n-z])%M;
                if (a[y]*2>a[x])
                    rs=(rs+M-1)%M;
            }
            cout<<rs<<'\n';
            continue;
        }
        if (c==10||c==11||c==12){
            rs=p[n];
            fo(y,1,n){
                int x=(m-y)/2;
                fo(t,x,x+y-1)
                    rs=(rs+M-C(x+y-1,t))%M;
            }
            cout<<rs<<'\n';
        }
        cout<<p[n]<<'\n';
    }
    return 0;
}
//怎么还是做不出 t2
//我该在哪里停留？我问我自己。