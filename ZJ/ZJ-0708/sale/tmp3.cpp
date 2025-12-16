#include<bits/stdc++.h>
using namespace std;
constexpr int M=5005,mod=998244353;
int n,m,ans,sum,a[M],pw[M],fac[M],ifac[M];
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
    n=read();m=read()-2;ans=1;sum=0;
    for (int i=1;i<=n;i++) a[i]=read();
    a[0]=(2e9)+5;a[n+1]=0;
    for (int i=pw[0]=1;i<=n;i++) pw[i]=rdc(pw[i-1]<<1);
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    for (int i=fac[0]=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod;
    ifac[n]=qpow(fac[n],mod-2);
    for (int i=n;i;i--) ifac[i-1]=1ll*ifac[i]*i%mod;
    for (int i=1;i<=n;i++){
        int pos=0;
        for (int j=i+1;j<=n+1;j++)
            if (a[j]*2<=a[i])
                {pos=j;break;}
        for (int j=i+1;j<pos;j++){
            int cnt=0;
            for (int k=1;k<i;k++)
                if (a[k]*2>=a[j]) cnt++;
            for (int k=j+1;k<=n+1;k++) // (j-i-1) i-1  m
                if (a[j]+a[k]<a[i])
                    for (int l=0;l<=cnt;l++)
                        for (int r=0;r<j-i;r++)
                            if (l*2+(i-1-l)+r==m)
                                sum=(sum+1ll*C(i-1,l)*C(j-i-1,r)%mod
                                *(k>n?1:pw[n-k])%mod)%mod;
        }
    } ans=rdc(pw[n]+mod-sum);
    printf("%d\n",ans);
}
int main(){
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