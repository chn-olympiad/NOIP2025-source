#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define int long long
#define mod 998244353
#define f(i,l,r) for(i=l;i<=r;++i)
#define pc putchar(' ')
#define ps puts("")
int c,t,n,m,ans;
int dp1[50][100];
struct nd{
    int a,b,id,val;
}x[N];
bool cmp1(nd i,nd j){
    if(i.val!=j.val) return i.val>j.val;
    if(i.a!=j.a) return i.a>j.a;
    return i.id<j.id;
}
bool cmp2(nd i,nd j){return i.id<j.id;}
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<1)+(res<<3)+(ch^48);
        ch=getchar();
    }
    return res*f;
}
void write(int x){
    static int st[40],top=0;
    if(x<0){
        putchar('-');
        x=-x;
    }
    while(x) st[++top]=x%10,x/=10;
    if(!top) st[++top]=0;
    while(top) putchar(st[top--]^48);
    return ;
}
int qpow(int i,int j){
    if(!j) return 1;
    int tmp=qpow(i,j>>1);
    tmp=tmp*tmp%mod;
    if(j&1) tmp=tmp*i%mod;
    return tmp;
}
bool check(){
    int i,j,ans2=0,res=m;
    f(i,1,n){
        f(j,0,m){
            if(j>=x[i].b) dp1[i][j]=max(dp1[i-1][j],dp1[i-1][j-x[i].b]+x[i].a);
            else dp1[i][j]=dp1[i-1][j];
        }
    }
    sort(x+1,x+n+1,cmp1);
    f(i,1,n) if(res>=x[i].b) ans2+=x[i].a,res-=x[i].b;
    // f(i,1,n) cout<<x[i].val<<" "<<x[i].a<<" "<<x[i].id<<endl;
    // cout<<"sb"<<endl;
    sort(x+1,x+n+1,cmp2);
    // cout<<dp1[n][m]<<" "<<ans2<<endl;
    if(dp1[n][m]==ans2) return 1;
    return 0;
}
void dfs(int i){
    if(i==n+1){
        ans+=check();
        return ;
    }
    x[i].val=x[i].a/2;
    x[i].b=2;
    dfs(i+1);
    x[i].val=x[i].a+0.0;
    x[i].b=1;
    dfs(i+1);
    return ;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int i,j;
    c=read();t=read();
    while(t--){
        int fla=1,flb=0;
        ans=0;
        n=read();m=read();
        f(i,1,n){
            x[i].a=read()*2ll;
            x[i].id=i;
            if(i>1 && x[i].a!=x[i-1].a) fla=0;
        }
        if(fla){
            write(qpow(2ll,n));ps;
            continue;
        }else{
            if(n<=40){
                dfs(1);
                write(ans);ps;
            }
        }
    }
    return 0;
}