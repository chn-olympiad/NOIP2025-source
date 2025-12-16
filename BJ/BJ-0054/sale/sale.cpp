#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define db
#define fre
const ll maxn=5002,maxm=1e4+2;
ll dp[maxn][maxm],f[maxn],g[maxn],n,m,ans=0;
struct stu{
    ll i,num,pr;
}h[maxn];
ll rdp(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j>=g[i])
                dp[i][j]=max(dp[i-1][j-g[i]]+f[i],dp[i-1][j]);
        }
    }
    return dp[n][m];
}
bool cmp(stu a,stu b){
    ll c=2*a.num/a.pr,d=2*b.num/b.pr;
    if(c==d){
        if(a.num==b.num)
            return a.i>b.i;
        return a.num>b.num;
    }
    return c>d;
}
ll rtx(){
    for(int i=1;i<=n;i++){
        h[i].num=f[i];
        h[i].i=i;
        h[i].pr=g[i];
    }
    sort(h+1,h+n+1,cmp);
    ll s=0,a=m;
    for(int i=1;i<=n;i++){
        if(a-h[i].pr<0)
            break;
        a-=h[i].pr;
        s+=h[i].num;
    }
    return s;
}
void de(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++)
            dp[i][j]=0;
        h[i].num=h[i].pr=0;
    }
}
void r(ll a){
    if(!a){
        if(rdp()==rtx())
            ans++;
        de();
        return;
    }
    for(int i=1;i<=2;i++){
        g[a]=i;
        r(a-1);
    }
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll a,b,c,s=0,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>f[i];
        r(n);
        cout<<ans<<endl;
    }
    return 0;
}