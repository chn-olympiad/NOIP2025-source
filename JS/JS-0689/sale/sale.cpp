#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
ifstream fin("sale.in");
ofstream fout("sale.out");
const int MAXN=1e5+8;
const LL mod=998244353;
int n,C,T,m;
LL v[MAXN],dp[MAXN],w[MAXN];
struct JB{
    LL p,q;
    bool operator<(const JB&rhs)const{
        if(p!=rhs.p)return p>rhs.p;
        if(v[q]!=v[rhs.q])return v[q]>v[rhs.q];
        return q<rhs.q;
    }
}jb[MAXN];
int main(){
    fin>>C>>T;
    while(T--){
        LL ans=0;
        fin>>n>>m;
        for(int i=1;i<=n;i++)fin>>v[i],jb[i*2].p=v[i],jb[i*2-1].p=v[i]*2,jb[i*2].q=jb[i*2-1].q=i;
        sort(jb+1,jb+2*n+1);
        for(int o=0;o<1<<n;o++){
            int p=o;
            for(int i=1;i<=n;i++,p>>=1) w[i]=(p&1)+1;
            int sum=0;
            LL ret=0;
            for(int i=1;i<=2*n;i++){
                if(sum+w[jb[i].q]>m||w[jb[i].q]*v[jb[i].q]==jb[i].p)continue;
                sum+=w[jb[i].q];
                ret+=v[jb[i].q];
            }for(int i=1;i<=2*n;i++)dp[i]=0;
            for(int i=1;i<=n;i++)
                for(int j=m;j>=w[i];j--)
                    dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
            if(dp[m]==ret)ans++;
        }fout<<ans<<"\n";
    }
}
