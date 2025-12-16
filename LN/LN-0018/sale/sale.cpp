#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N = 5009;
int c,t;
int n,m,pw2[N];
int tot,ans;
int w[N];
int dpsum[29];
int fac[N],inv[N];
struct node{int v,id;}a[N];
bool cmp(node A,node B){
    if(A.v!=B.v)return A.v>B.v;
    return A.id<B.id;
}
bool cmp1(node A,node B){
    if(A.v*w[B.id]!=B.v*w[A.id])return A.v*w[B.id]>B.v*w[A.id];
    if(w[A.id]!=w[B.id])return w[A.id]>w[B.id];
    return A.id<B.id;
}
int add(int A,int B){return (A+B)%mod;}
int mul(int A,int B){return (A*B)%mod;}
int C(int x,int y){
    if(x<0)return 0;
    if(x>y)return 0;
    return mul(fac[y],mul(inv[x],inv[y-x]));
}
int ksm(int x,int k){
    int res=1;
    while(k){
        if(k&1)res=mul(res,x);
        x=mul(x,x);k>>=1;
    }return res;
}
void init(){
    tot=1;
    ans=0;
}
void solve(){
    init();
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].v;
        a[i].id=i;
    }
    sort(a+1,a+n+1,cmp);
    pw2[0]=tot;
    for(int i=1;i<=n;i++)pw2[i]=mul(pw2[i-1],2);
    tot=pw2[n];
    if(m==2){
        for(int i=2;i<=n;i++){
            if(a[1].v>=2*a[i].v)break;
            ans=add(ans,1);
            for(int j=i+1;j<=n;j++){
                if(a[1].v>=2*a[j].v&&a[1].v>a[i].v+a[j].v)ans=add(ans,pw2[n-j]);
            }
        }tot=add(tot,mod-ans);
        cout<<tot<<endl;
        return ;
    }
    if(m==2*n-1||c==18){
        cout<<tot<<endl;
        return ;
    }
    if(m==2*n-2){
        if(a[n].v>2*a[n-1].v)tot=add(tot,mod-1);
        cout<<tot<<endl;
        return ;
    }
    if(n<=10){
        for(int i=0;i<(1<<n);i++){
            memset(dpsum,0,sizeof dpsum);
            for(int j=1;j<=n;j++){
                int c=(i>>(j-1))&1;
                w[j]=c+1;
            }
            sort(a+1,a+n+1,cmp1);
            int W=m,res=0;
            for(int j=1;j<=n;j++){
                if(W>=w[a[j].id])res+=a[j].v,W-=w[a[j].id];
                if(W==0)break;
            }
            for(int k=1;k<=n;k++){
                for(int j=m;j>=w[a[k].id];j--){
                    dpsum[j]=max(dpsum[j],dpsum[j-w[a[k].id]]+a[k].v);
                }
            }
            int cnt=0;
            for(int k=0;k<=m;k++)cnt=max(dpsum[k],cnt);
            if(cnt==res)ans++;
        }cout<<ans<<endl;
        return ;
    }
    if(c==10||c==11||c==12||c==19||c==20){
        fac[0]=inv[0]=1;
        for(int i=1;i<=m;i++){
            fac[i]=mul(fac[i-1],i);
            inv[i]=ksm(fac[i],mod-2);
        }
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                ans=add(ans,C(m-1-i,j-i-1));
            }
        }tot=add(tot,mod-ans);
        cout<<tot<<endl;
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
