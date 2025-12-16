#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int mod = 998244353;
const int N = 5000;
int sm[5005];
long long a[5005];
long long pw[5005];
long long C[5005][5005];
int n,m;
void nt(){C[0][0] = 1; for(int i = 1;i <= N;i++){C[i][0] = 1; for(int j = 1;j <= i;j++)C[i][j] = C[i-1][j]+C[i-1][j-1]%mod;} return;}
bool cmp(int x,int y){return x > y;}
long long cc_dt(int id,int i,int j){
    /*printf("%d %d %d\n",id,i,j);*/
    if(a[j] >= a[id]*2)return 0;
    //bool fl = (a[id] == a[id-1]);
    return C[j-1 + id-sm[j]-1][m-2-(j-1)-(sm[j]-j)]*pw[n-i+1]%mod;
}
long long cc(int id){
    if(a[id] == a[id+1])return 0;
    int j = 1; long long ans = 0;
    for(int i = id+1;i <= n+1;i++){
        if(a[i] == a[i-1])continue;

        while(a[j] > a[id]+a[i]){ans+= cc_dt(id,i,j); /*printf("%lld\n",ans);*/ j++;}
    }
    //printf("%d %lld\n",id,ans);
    return ans;
}
void sv(){
    scanf("%d%d",&n,&m); pw[0] = 1; a[n+1] = 0;
    for(int i = 1;i <= n;i++)
        {scanf("%lld",&a[i]); pw[i] = pw[i-1]*2%mod;}
    sort(a+1,a+n+1,cmp); long long ans = pw[n];
    for(int i = n;i >= 1;i--)
        {if(a[i] == a[i+1])sm[i] = sm[i+1]; else sm[i] = i;}
    for(int i = 1;i <= n;i++)ans-= cc(i);
    printf("%lld\n",(ans%mod + mod)%mod); return;
}
void sv2(){
    scanf("%d%d",&n,&m); long long ans = 0;
    for(int i = 1;i <= n;i++)scanf("%lld",&a[i]);
    for(int i = 1;i <= n;i++)ans = ans*2%mod;
    printf("%lld\n",ans); return;
}

float v[15];
bool cmp2(int i,int j)
{
    return v[i] > v[j];
}
long long dp[15][15];
int b[15];
int id[15];
bool ck()
{
    for(int i = 0;i <= n;i++)
    {
        id[i] = i;
        for(int j = 0;j <= m;j++)
        {
            dp[i][j] = -1e18;
        }
    }
    dp[0][0] = 0;
    for(int i = 1;i <= n;i++)
    {
        for(int j = 0;j <= m;j++)
        {
            if(j-b[i] >= 0)
            {
                dp[i][j] = max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
            }
        }
    }
    for(int j = 1;j <= m;j++)dp[n][j] = max(dp[n][j-1],dp[n][j]);
    for(int i = 1;i <= n;i++)v[i] = (float)a[i]/b[i];
    sort(id+1,id+n+1,cmp2); int m_ = m; long long ans_ = 0;
    for(int i = 1;i <= n;i++)
    {
        if(m_ >= b[id[i]])
        {
            m_-= b[id[i]];
            ans_+= a[id[i]];
        }
    }
    return (ans_ == dp[n][m]);
}
long long dfs(int i)
{
    if(i == n+1)return ck();
    long long ans = 0;
    b[i] = 1; ans+= dfs(i+1);
    b[i] = 2; ans+= dfs(i+1);
}
void sv3(){
    scanf("%d%d",&n,&m);
    for(int i = 1;i <= n;i++)scanf("%lld",&a[i]);
    printf("%lld\n",dfs(1)); return;
}
int main(){
    //freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
    int c,t; scanf("%d%d",&c,&t); nt();
    
    for(int i = 1;i <= t;i++){
        if(c == 18)sv2(); /*else if(c <= 5)sv3();*/ else sv();
    }
    return 0;
}
/*
0 1
5 5
76 39 38 38 34
*/