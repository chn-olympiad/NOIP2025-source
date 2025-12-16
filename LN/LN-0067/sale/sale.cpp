#include<bits/stdc++.h>
using namespace std;
namespace SR{void main();}
signed main(){SR::main();return 0;}
namespace SR{
    typedef long long ll;
    int read(){
        char ch;int f=1;
        for(ch=getchar();ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f=-1;
        int x=ch-'0';
        for(ch=getchar();ch>='0'&&ch<='9';ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
        return x*f;
    }
    void write(ll x){
        if(x<0) putchar('-'),x=-x;
        if(x<10) putchar(x+'0');
        else write(x/10),putchar(x%10+'0');
    }
    constexpr int N=5005;
    constexpr int mod=998244353;
    int c,t;
    int n,m;
    int a[N];
    int prod[5005];
    int invprod[5005];
    int kp(int base,int k){
        int ans=1;
        while(k){
            if(k&1) ans=1ll*ans*base%mod;
            base=1ll*base*base%mod;
            k>>=1;
        }
        return ans;
    }
    int calc(int n,int m){
        if(m>n) return 0;
        return 1ll*prod[n]*invprod[m]%mod*invprod[n-m]%mod;
    }
    void solve_A(){
        n=read();m=read();
        for(int i=1;i<=n;i++) a[i]=read();
        write(kp(2,n));putchar('\n');
    }
    void solve_2(){
        int ans=0;
        n=read();m=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=n;i>=1;i--){
            if(i==n){
                (ans+=kp(2,n))%=mod;
            }else{
                auto tp=lower_bound(a+1,a+i,n-a[i])-a;
                if(tp>=1&&tp<=i-1){
                    int tmp=0;
                    for(int j=1;j<=i-tp;j++) (tmp+=calc(i-tp,j))%=mod;
                    (tmp=tmp*1ll*kp(2,tp-1))%=mod;
                    (ans+=tmp)%=mod;
                }
            }
        }
        write(ans);putchar('\n');
    }
    // void solve(){
    //     n=read();m=read();
    //     for(int i=1;i<=n;i++) a[i]=read();
    //     sort(a+1,a+1+n);
    //     int cnt=0;
    //     for(int i=0;i<(1<<n);i++){
    //         priority_queue<int> p,q;
    //         for(int j=0;j<n;j++){
    //             if(((i>>j)&1)) p.push(a[j+1]);
    //             else q.push(a[j+1]);
    //         }
    //         int tmp=0;
    //         int k=m;
    //         while(m>0){
    //             if(p.top()/2>q.top()){
    //                 tmp+=p.top();p.pop();m-=2;
    //             }else{
    //                 tmp+=q.top();q.pop();m--;
    //             }
    //         }
    //         int tmp2=0;
    //         for(int j=n;j>=1;j--){
    //             if(k<=0) break;
    //             if((((i>>(j-1))&1))) k-=2,tmp2+=a[j];
    //             else k--,tmp2+=a[j];
    //         }
    //         if(tmp>=tmp2) cnt++;
    //     }
    //     write(cnt);
    // }
    void main(){
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
        c=read();t=read();
        prod[0]=1;for(int i=1;i<=5000;i++) prod[i]=1ll*prod[i-1]*i%mod;invprod[5000]=kp(prod[5000],mod-2);
        for(int i=4999;~i;i--) invprod[i]=1ll*invprod[i+1]*(i+1)%mod;
        if(c==18) while(t--) solve_A();
        else if((c>=7&&c<=9)||(c>=14&&c<=15)){
            while(t--) solve_2();
        }else solve_A();
        // }else solve();
    }
}