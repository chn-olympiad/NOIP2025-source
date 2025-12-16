//20251129 2025noip sale tyk
#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const long long mod=998244353;
double a[N];
long long dp[N*2];
struct node{
    double w;
    long long ai;
    int v,id;
}b[N];
bool cmp(node n1,node n2)
{
    if(n1.w!=n2.w)
        return n1.w>n2.w;
    else if(n1.ai!=n2.ai)
        return n1.ai>n2.ai;
    return n1.id<n2.id;
}
long long mi(long long a,long long b)
{
    long long t=a,res=1;
    while(b)
    {
        if(b&1)
            res=res*t%mod;
        t=t*t%mod,b>>=1;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long ans=0;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c>=7)
            ans=mi(2,n);
        else{
            for(int i=0;i<(1<<n);i++){
                int tmp=i;
                //cout<<"tmp:"<<tmp<<"\n";
                for(int j=n;j>=1;j--){
                    if(tmp%2)
                        b[j].w=a[j]/2.0,b[j].ai=a[j],b[j].v=2,b[j].id=j;
                    else
                        b[j].w=a[j],b[j].ai=a[j],b[j].v=1,b[j].id=j;
                    tmp>>=1;
                }
                sort(b+1,b+n+1,cmp);
                /*for(int j=1;j<=n;j++){
                    cout<<b[j].w<<" "<<b[j].ai<<" "<<b[j].v<<" "<<b[j].id<<"\n";
                }*/
                long long suma=0,suma2=0;
                int sumv=0;
                for(int j=1;j<=n;j++){
                    if(sumv+b[j].v<=m)
                        suma+=b[j].ai,sumv+=b[j].v;
                }
                for(int j=0;j<=m;j++)
                    dp[j]=0;
                for(int k=1;k<=n;k++){
                    for(int j=m;j>=b[k].v;j--){
                        if(dp[j]<dp[j-b[k].v]+b[k].ai)
                            dp[j]=dp[j-b[k].v]+b[k].ai,suma2=max(suma2,dp[j]);
                    }
                }
                //cout<<suma<<" "<<suma2<<"\n";
                if(suma==suma2)
                    ans++,ans%=mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
18 1
3 3
1 2 3
out:8
*/
