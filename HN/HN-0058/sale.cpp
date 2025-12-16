#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define fi first
#define se second
#define Il inline
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef double db;
const int N=5e3,mod=998244353;
const db eps=1e-9;

// bool P1;

mt19937 rnd(time(0));
Il int rint(int l,int r){
    return rnd()%(r-l+1)+l;
}

Il int qpow(int x,int y){
    int t=1;
    for(;y;y>>=1,x=x*x%mod){
        if(y&1){
            t=t*x%mod;
        }
    }
    return t;
}

int testcase,T,n,a[N+5],x,jc[N+5],iv[N+5],g[N+5],pw[N+5];
pii b[N+5];

Il int C(int x,int y){
    return x<0||y<0||x<y?0ll:jc[x]*iv[y]%mod*iv[x-y]%mod;
}

Il bool cmp(pii x,pii y){
    if(x.fi^y.fi){
        return x.fi>y.fi;
    }
    return x.se>y.se;
}

Il void solve(){
    for(int z=0;z<(1<<n);z++){
        for(int i=1;i<=n;i++){
            if(z&(1<<(i-1))){
                b[i]={a[i],2};
            }else{
                b[i]={a[i]<<1ll,1};
            }
        }
        sort(b+1,b+n+1,cmp);
        int mx=0;
        for(int t=0;t<(1<<n);t++){
            int c1=0,c2=0;
            for(int i=1;i<=n;i++){
                if(t&(1<<(i-1))){
                    if(b[i].se==1){
                        c1+=(b[i].fi>>1ll);
                    }else{
                        c1+=b[i].fi;
                    }
                    c2+=b[i].se;
                }
            }
            if(c2>x)continue;
            mx=max(mx,c1);
        }
        int lx=x,sm=0;
        for(int i=1;i<=n;i++){
            if(lx>=b[i].se){
                lx-=b[i].se;
                if(b[i].se==1){
                    sm+=(b[i].fi>>1ll);
                }else{
                    sm+=b[i].fi;
                }
            }
        }
        if(sm^mx){
            cout<<z<<' '<<mx<<' '<<sm<<'\n';
        }
    }
    return;
}

Il void yuanshenqidong(){
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1,greater<int>());
    // solve();exit(0);
    // cout<<"CHECK:\n";
    // for(int i=1;i<=n;i++){
    //     cout<<a[i]<<' ';
    // }
    // cout<<'\n';
    int ans=pw[n];
    for(int i=1;i<=n;i++){
        int p=1;
        while(a[p]>=(a[i]<<1ll)){
            p++;
        }
        if(p>=i)continue;
        int c1=p-1,p1=i;
        for(int j=p;j<i;j++){
            if(a[i]==a[j])continue;
            int c2=j-p,c3=i-j-1;
            while(p1<=n&&a[i]+a[p1]>=a[j]){
                p1++;
            }
            int c5=n-p1+1;
            // cout<<i<<' '<<j<<' '<<c1<<' '<<c2<<' '<<c3<<' '<<c4<<' '<<c5<<'\n';
            // int tmp=C(c1+c2+c3,x-2-c1-c2)*pw[c5];
            // cout<<tmp<<'\n';
            ans=(ans-C(c1+c2+c3,x-2-c1-c2)*pw[c5]%mod+mod)%mod;
            // int tmp=C(c1+c3,x-c1-c2-2)*pw[c4]%mod;
            // cout<<"check:"<<tmp<<'\n';
            // ans=(ans-C(c1+c3,x-c1-c2-2)*pw[c4]%mod+mod)%mod;
            // tmp=C(c1+c3,x-c1-c2-3)*c2%mod*pw[c4]%mod;
            // cout<<"man:"<<tmp<<'\n';
            // ans=(ans-C(c1+c3,x-c1-c2-3)*c2%mod*pw[c4]%mod+mod)%mod;
        }
    }
    cout<<ans<<'\n';
    // exit(0);
    return;
}

// bool P2;

signed main(){
    // system("diff sale.out sale11.ans -B -b");return 0;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    jc[0]=1;
    for(int i=1;i<=N;i++){
        jc[i]=jc[i-1]*i%mod;
    }
    iv[N]=qpow(jc[N],mod-2);
    for(int i=N-1;~i;i--){
        iv[i]=iv[i+1]*(i+1)%mod;
    }
    pw[0]=1;
    for(int i=1;i<=N;i++){
        pw[i]=(pw[i-1]<<1ll)%mod;
    }
    cin>>testcase>>T;
    for(int _=1;_<=T;_++){
        yuanshenqidong();
    }
    return 0;
}