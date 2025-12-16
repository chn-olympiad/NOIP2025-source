#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+5,mod=998244353;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    return x*f;
}
int T,n,m,a[N],jie[N],inv[N],pw2[N];
inline int C(int n,int m){
    if(n<m||m<0)return 0;
    return jie[n]*1ll*inv[m]%mod*inv[n-m]%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read();T=read();
    while(T--){
        n=read(),m=read();
        jie[0]=inv[0]=jie[1]=inv[1]=1;
        pw2[0]=1,pw2[1]=2;
        for(int i = 2;i<=n;i++)jie[i]=jie[i-1]*1ll*i%mod,inv[i]=inv[mod%i]*1ll*(mod-mod/i)%mod,pw2[i]=pw2[i-1]*2%mod;
        for(int i = 2;i<=n;i++)inv[i]=inv[i-1]*1ll*inv[i]%mod;
        for(int i = 1;i<=n;i++)a[i]=read();
        sort(a+1,a+n+1,greater<int>());
        int ans = 0;
        for(int i = 1,r = 1;i<n;i++){
            while(r<=n&&a[r] > a[i]/2)r++;
            // if(r==n+1)break;
            int now = m-i;
            for(int k = i+1,l = n;k<r;k++){
                int val = C(k-2,now-1);
                while(l>=r&&a[l]+a[k]<a[i])l--;
                if(a[i]==a[k])ans=(ans+1ll*val*(pw2[n-l]-1))%mod;
                else ans=(ans + 1ll*val*(pw2[n-l]))%mod;
                // cerr<<i<<' '<<k<<' '<<now-1<<' '<<val<<' '<<l<<' '<<ans<<endl;
            }
            // cerr<<i<<' '<<ans<<' '<<r<<endl;
        }
        printf("%d\n",(pw2[n]-ans+mod)%mod);
    }
    return 0;
}