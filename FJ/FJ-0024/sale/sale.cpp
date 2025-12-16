#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
using namespace std;
const int N=5005,mod=998244353;
int T,n,m,ans,al,C[N][N],p2[N];LL a[N];
int o[N];
pair<double,int>b[N];
inline int md(int x){return x>=mod?x-mod:x;}
inline int F(int n,int m){return m>=n?C[n][m-n]:0;}
int main()
{
    fr(sale)
    cin.tie(0)->sync_with_stdio(0);cin>>T>>T;
    for(int i=*C[0]=1;i<=5000;i++) for(int j=*C[i]=1;j<=i;j++)
        C[i][j]=md(C[i-1][j]+C[i-1][j-1]);
    for(int i=*p2=1;i<=5000;i++) p2[i]=md(p2[i-1]<<1);
    while(T--){
        cin>>n>>m;al=p2[n];ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(m==1){cout<<al<<"\n";continue;}
        sort(a+1,a+1+n,greater<int>());

        for(int i=2;i<=n;i++){
            
            for(int j=1;j<i;j++) if(2*a[i]>a[j])
            {
                int t=m-1-1;
                int s=1;
                int c=0;
                for(int k=1;k<j;k++) c+=(a[k]<2*a[i]);
                for(int k=i+1;k<=n;k++) if(a[k]+a[i]<a[j])
                    s=md(s+p2[n-k]);
                ans=(ans+1ll*s*F(i-2-c,t-c))%mod;
            }
        }
        cout<<(al-ans+mod)%mod<<"\n";
    }
    return 0;
}