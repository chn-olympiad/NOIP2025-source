#include<iostream>
#include<string.h>
#include<algorithm>
#define int long long
using namespace std;
const int N=5e3+5,Q=998244353;
int C,T,n,m,a[N*2],sa[N*2],rsa[N*2],s[N],t,g[N*2],n2[N],ans,c[N][N];
int f(int x){return (x>n?x-n:x);}
bool cmn(int x,int y){if(a[x]==a[y])return f(x)>f(y);return a[x]<a[y];}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    n2[0]=1;
    for(int i=1;i<=5000;i++){
        n2[i]=n2[i-1]*2%Q;
    }
    c[0][0]=1;
    for(int i=1;i<=5000;i++){
        c[i][0]=1;
    }
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=i;j++){
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%Q;
        }
    }
    while(T--){
        memset(a,0,sizeof(a));
        memset(sa,0,sizeof(sa));
        memset(s,0,sizeof(s));
        memset(g,0,sizeof(g));
        memset(rsa,0,sizeof(rsa));
        n=0,m=0,t=0,ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i+n]=a[i]*2;
        }
        for(int i=1;i<=2*n;i++){
            sa[i]=i;
        }
        sort(sa+1,sa+n*2+1,cmn);
        for(int i=1;i<=n*2;i++){
            rsa[sa[i]]=i;
        }
        ans=0;
        t=0;
        g[0]=1;
        for(int i=1;i<=n*2;i++){
            // cout<<sa[i]<<" "<<a[sa[i]]<<" "<<rsa[i]<<endl;
            if(sa[i]>n){
                s[++t]=i;
                g[i]=(n2[t-1]+g[i-1])%Q;
            }else{
                int nw=0,cnt=0,l=0,mn=1e18+7;
                bool sf=0;
                for(int j=1;j<=n;j++){
                    if(rsa[j]<i&&i<rsa[j+n]){
                        sf=1;l++;mn=min(mn,a[j+n]);
                    }
                }
                // cout<<i<<" "<<sf<<" "<<l<<" "<<mn<<endl;
                if(sf){
                    if(mn==a[sa[i]]*2){
                        continue;
                    }
                    while(a[sa[s[nw+1]]]+mn<a[sa[i]]*2){
                        nw++;
                    }
                    if(m-n+t-1>=0)
                    ans=(ans+g[s[nw]]*c[n-t-l-1][m-n+t-1])%Q;
                }else
                for(int j=n*2;j>i;j--){
                    if(sa[j]<=n){
                        continue;
                    }
                    if(a[sa[j]]>=a[sa[i]]*2){
                        cnt++;
                        continue;
                    }
                    while(a[sa[s[nw+1]]]+a[sa[j]]<a[sa[i]]*2){
                        nw++;
                    }
                    if(m-(n-t-cnt)*2-cnt>=0){
                        ans=(ans+g[s[nw]]*c[cnt][m-(n-t-cnt)*2-cnt])%Q;
                        cout<<i<<" "<<g[s[nw]]*c[cnt][m-(n-t-cnt)*2-cnt]<<endl;
                    }
                    
                    cnt++;
                }
                g[i]=g[i-1];
            }
        }
        ans=(n2[n]-ans+Q)%Q;
        cout<<ans<<endl;
    }
    return 0;
}