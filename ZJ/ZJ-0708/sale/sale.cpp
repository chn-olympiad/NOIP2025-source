#include<bits/stdc++.h>
using namespace std;
constexpr int M=5005,mod=998244353;
int n,m,ans,a[M],pw[M],cnt[M],sum[M],fac[M],ifac[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
int rdc(int x){return x>=mod?x-mod:x;}
int C(int n,int m){return n<m||m<0?0:1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;}
int qpow(int x,int n){
    int s=1;while (n){
        if (n&1) s=1ll*s*x%mod;
        x=1ll*x*x%mod;n>>=1;
    } return s;
}
void solve(){
    n=read();m=read()-1;ans=0;
    for (int i=1;i<=n;i++) a[i]=read();
    a[0]=(2e9)+5;a[n+1]=0;
    for (int i=pw[0]=1;i<=n;i++) pw[i]=rdc(pw[i-1]<<1);
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    for (int i=fac[0]=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod;
    ifac[n]=qpow(fac[n],mod-2);sum[n+1]=1;
    for (int i=n;i;i--) ifac[i-1]=1ll*ifac[i]*i%mod;
    for (int i=n;i;i--) sum[i]=rdc(sum[i+1]+pw[n-i]);
    for (int i=1,p1=1;i<=n;i++){
        while (a[p1]*2>a[i]) p1++;
        for (int j=i+1,p2=n+1;j<p1;j++){
            int cnt=0;
            while (p2>j+1&&a[j]+a[p2-1]<a[i]) p2--;
            if (p2<=j) break;
            if (a[j]+a[p2]<a[i])
                ans=(ans+1ll*C(j-2,m-i)*sum[p2]%mod)%mod;
        }
    } ans=rdc(pw[n]+mod-ans);
    printf("%d\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    while (T--) solve();
    return 0;
}
// sale
/*
#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int M=5005,mod=998244353;
int n,m,ans,a[M];
int read(){
    int x=0;char ch=getchar();
    while (!isdigit(ch)) ch=getchar();
    while (isdigit(ch)) x=x*10+ch-48,ch=getchar();
    return x;
}
int rdc(int x){return x>=mod?x-mod:x;}
void solve(){
    n=read();m=read();ans=1;
    for (int i=1;i<=n;i++) a[i]=read();
    for (int i=1;i<=n;i++) ans=rdc(ans<<1);
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    for (int sta=0;sta<1<<n;sta++){
        vector<pair<int,int>>vec;
        for (int i=1;i<=n;i++)
            if (sta>>(i-1)&1)
                vec.emplace_back(a[i]<<1,1);
            else vec.emplace_back(a[i],2);
        sort(vec.begin(),vec.end());
        reverse(vec.begin(),vec.end());
        int tmp=m;bool flag=1;
        for (int i=0,lst=-1;i<vec.size();i++)
            if (vec[i].second>tmp){
                int pre=-1,nxt=-1,pos=-1;
                for (int j=i-1;~j;j--)
                    if (vec[j].second==1)
                        {pre=j;break;}
                for (int j=i;j<vec.size();j++)
                    if (vec[j].second==1)
                        {nxt=j;break;}
                for (int j=i;j<vec.size();j++)
                    if (vec[j].second==2)
                        {pos=j;break;}
                // cerr<<sta<<":"<<tmp<<":"<<pre<<":"<<nxt<<":"<<vec[pre].first<<":"<<vec[i].first<<"!\n";
                if (tmp==1){
                    if (~pre&&~nxt&&vec[pre].first+vec[nxt].first<vec[pos].first*2)
                        flag=0;
                    if (~pre&&nxt==-1&&vec[pre].first<vec[pos].first*2)
                        flag=0;
                }
                break;
            }
            else
                tmp-=vec[i].second;
    }
    if (ans<0) ans+=mod;
    printf("%lld\n",ans);
}
signed main(){
    int c=read(),T=read();
    while (T--) solve();
    return 0;
}
*/