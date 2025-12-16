bool M1;
#include<bits/stdc++.h>

#define int long long
#define ll long long
#define pc putchar
#define pb push_back
#define pir pair<int,int>
#define plr pair<ll,ll>
#define fi first
#define se second
#define mid ((l+r)>>1)

using namespace std;

ll read(){
    ll w,f=1;char c;
    while((c=getchar())>'9'||c<'0')
        if(c=='-')f=-1;
    w=c-'0';
    while((c=getchar())>='0'&&c<='9')
        w=w*10+c-'0';
    return w*f;
}

signed NEV[105],NE;
void print(ll x){
    if(x<0)
        pc('-'),x=-x;
    if(x==0)
        pc('0');
    while(x)
        NEV[++NE]=x%10,x/=10;
    while(NE)
        pc(NEV[NE--]+'0');
}

const int N=5e3+5,mod=998244353;

int J[N],inv[N];
int p2[N];
int qp(int x,int y){
    int ans=1;
    for(int i=1;i<=y;i<<=1){
        if(i&y)
            ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;
    }return ans;
}
void init(int n){
    J[0]=inv[0]=p2[0]=1;
    for(int i=1;i<=n;i++)
        p2[i]=(p2[i-1]<<1)%mod;
    for(int i=1;i<=n;i++)
        J[i]=1ll*J[i-1]*i%mod;
    inv[n]=qp(J[n],mod-2);
    for(int i=n-1;i>=1;i--)
        inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
    if(m>n||m<0)
        return 0;
    return 1ll*J[n]*inv[m]%mod*inv[n-m]%mod;
}

void add(int &x,int y){
    x=x+y>=mod?x+y-mod:x+y;
}

int f[N],g[N];

int a[N],b[N];

bool M2;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cerr<<(&M1-&M2)/1024.0/1024.0<<endl;
    signed _id=read(),_T=read();
    init(5000);
    while(_T--){
        int n=read(),m=read();
        for(int i=1;i<=n;i++)
            a[i]=read()*2;
        sort(a+1,a+1+n);
        memcpy(b,a,sizeof(b));
        reverse(a+1,a+1+n);
        // for(int i=1;i<=n;i++)
        //     cerr<<a[i]<<' ';cerr<<endl;
        int ans=p2[n];
        for(int i=1;i<=n;i++){
            int nxt=n-(upper_bound(b+1,b+1+n,a[i]/2)-b)+1;
            //cerr<<i<<" "<<nxt<<endl;
            // int k1=i-1;//k2=nxt-i,k3=n-nxt;
            int pre=1;
            for(int j=i+1,k=n;j<=nxt;j++){
                while(k>nxt&&a[i]/2-a[k]>a[j]-a[i]/2)
                    add(pre,p2[n-k]),k--;
                if(a[j]==a[i])
                    add(ans,mod-1ll*C(j-2,m-i-1)*(pre-1)%mod);
                else
                    add(ans,mod-1ll*C(j-2,m-i-1)*pre%mod);
                // cerr<<i<<" "<<j<<" "<<k<<" "<<pre<<" "<<1ll*C(j-2,m-i-1)*pre%mod<<endl;
            }
        }print(ans),pc('\n');//cerr<<ans<<endl;//break;
    }
    return 0;
}
