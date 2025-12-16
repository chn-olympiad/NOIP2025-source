#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
namespace gtx{
    void read(char&x){do x=getchar();while(x==' '||x=='\n'||x=='\r');}
    void write(char x){putchar(x);}
    void read(int&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(int x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(int x,char y){write(x);write(y);}
    #ifndef int
    void read(long long&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(long long x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(long long x,char y){write(x);write(y);}
    #endif
    const int MAXN = 5010;
    const int MOD = 998244353;
    int f[MAXN],g[MAXN];
    long long ans;
    int n,m,a[MAXN];
    inline int add(int x,int y){
        x+=y;
        x-=(x>=MOD)*MOD;
        return x;
    }
    int pow[MAXN];
    int frac[MAXN],invfrac[MAXN];
    int qpow(int x,int y){
        long long ans = 1;
        long long now =x;
        while(y){
            if(y&1){
                ans*=now;ans%=MOD;
            }
            now*=now;now%=MOD;
            y>>=1;
        }
        return ans;
    }
    int C(int x,int y){
        return frac[x]*1ll*frac[y]%MOD*invfrac[x-y]%MOD;
    }
    int b[MAXN];
    int order[MAXN];
    int calc(){
        int ans =0 ;
        int now = m;
        for(int i = 1;i<=n;i++){
            if(now>=b[order[i]]){
                ans += a[order[i]];
                now -= b[order[i]];
            }
        }
        return ans;
    }
    int tot =0;
    void dfs(int k){
        if(k>n){
            int ans =0 ;
            iota(order+1,order+1+n,1);
            do
            {
                ans= max(ans,calc());
            } while (next_permutation(order+1,order+1+n));
            int now = 0;
            sort(order+1,order+1+n,[](int x,int y){
                double vx = 1.0*a[x]/b[x];
                double vy = 1.0*a[y]/b[y];
                return vx==vy?a[x]>a[y]:vx>vy;
            });
            if(calc()!=ans){
            }else tot++;
            return;
        }
        b[k] = 1;
        dfs(k+1);
        b[k] = 2;
        dfs(k+1);
    } 
    signed main(){
        read(n);read(m);
        if(n<=5){
            tot=0;
            
            for(int i = 1;i<=n;i++){
                read(a[i]);
            }
            dfs(1);
            write(tot,endl);
            return 0;
        }
        ans = 1;
        pow[0] = 1;
        frac[0] = 1;
        for(int i = 1;i<=n;i++){
            read(a[i]);
            pow[i] = add(pow[i-1],pow[i-1]);
            frac[i] = frac[i-1]*1ll*i%MOD;
        }
        invfrac[n] = qpow(frac[n],MOD-2);
        for(int i = n-1;~i;i--){
            invfrac[i] = 1ll*invfrac[i+1]*(i+1)%MOD;
        }
        ans = pow[n];
        int L = n;
        for(int i = 1;i<=m;i++) f[i] = 0;
        f[m] = 1;
        sort(a+1,a+1+n);
        for(int i = n;i;i--){
            while(L>=1&&a[L]>a[i]/2){
                L--;
            }
            int now = i;
            for(int j = i-1;j!=L;j--){
                if(a[j]==a[i]) continue;    
                while(now>=1&&a[now]>=a[i]-a[j]){
                    now--;
                }
                for(int k = 0;k<=i-j-1&&2+k<=m-(n-i);k++){
                    ans -= 1ll*f[2+k]*pow[now]*C(i-j-1,k);
                    if(ans<0) ans += MOD;
                }
            }
            for(int j = m-(n-i);j>=0;j--){
                g[j] = add(g[j],add(f[j+1],f[j+2]));
            }
            for(int j = m-(n-i);j>=0;j--){
                f[j] = g[j];
                g[j] = 0;
            }
            // cout << i << " " << ans << endl;
        }
        write(ans,endl);
        return 0;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T = 1;
    gtx::read(T);
    gtx::read(T);
    while(T--) gtx::main();
    cerr << "\nTime:" << 1000.0*clock()/CLOCKS_PER_SEC << "ms\n";
    return 0;
}
/*
g++ sale.cpp -o sale -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra;if($?){echo "running";./sale}
*/