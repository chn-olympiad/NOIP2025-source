#include<bits/stdc++.h>
#define ll long long
#define f(x,y,z) for(int x=y;x<=z;x++)
#define fw(x,y,z) for(int x=y;x>=z;x--)
using namespace std;
const int N=5005,M=1e4+5,mod=998244353;
int cc,t;
int n,m;
ll ans;
struct candy{
    int a,l,op;
    double w;
    bool operator<(const candy &b)const{
        if(w==b.w){
            if(a==b.a) return l>b.l;
            return a>b.a;
        }
        return w>b.w;
    }
};
void dfs(int x,int o,candy c[]){
    if(o){
        c[x].w=c[x].a*1.0/o;
        c[x].op=o;
    }
    if(x==n){
        int dp[M],num1=-1;
        memset(dp,0,sizeof(dp));
        f(i,1,n){
            fw(j,m,c[i].op){
                dp[j]=max(dp[j],dp[j-c[i].op]+c[i].a);
            }
        }
        f(i,1,m) num1=max(num1,dp[i]);
        candy z[N];
        f(i,1,n) z[i]=c[i];
        sort(z+1,z+1+n);
        int j=1,v=m,num2=0;
        while(v>0&&j<=n){
            if(v>=z[j].op){
                v-=z[j].op;
                num2+=z[j].a;
            } 
            j++;
        }
        if(num2>=num1){
            ans++;
            ans%=mod;
        }
        return;
    }
    dfs(x+1,2,c);
    dfs(x+1,1,c);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        candy c[N];
        cin>>n>>m;
        f(i,1,n){
            cin>>c[i].a;
            c[i].l=i;
        } 
        ans=0;
        dfs(0,0,c);
        cout<<ans<<endl;
    }
    return 0;
}