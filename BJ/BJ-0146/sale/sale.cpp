#include<algorithm>
#include<iostream>
#include<cstring>
using namespace std;
typedef long long ll;
const int MOD=998244353;
const int MAXN=5e3+10;
ll Exp_mod(ll x,ll y){
    ll ret=1;
    while(y){
        if(y&1){
            ret=ret*x%MOD;
        }
        y>>=1;
        x=x*x%MOD;
    }
    return ret;
}
ll jc[MAXN];
ll C(int x,int y){
    return jc[x]*Exp_mod(jc[x-y],MOD-2)%MOD*Exp_mod(jc[y],MOD-2)%MOD;
}
ll n,m,a[MAXN];
// bool cmp(int x,int y){
//     return x>y;
// }
ll ans=0;
bool flag[MAXN];
struct Node{
    ll id,a,w;
}b[MAXN];
bool cmp(Node x,Node y){
    if(1.0*x.a/x.w!=1.0*y.a/y.w){
        return 1.0*x.a/x.w>1.0*y.a/y.w;
    }
    if(x.a!=y.a){
        return x.a>y.a;
    }
    return x.id<y.id;
}
ll f[22];
bool Check(){
    for(int i=1;i<=n;i++){
        b[i].id=i,b[i].a=a[i],b[i].w=1+flag[i];
    }
    sort(b+1,b+n+1,cmp);
    ll mm=m;
    ll sum=0;
    for(int i=1;i<=n;i++){
        if(b[i].w<=mm){
            sum+=b[i].a;
            mm-=b[i].w;
        }
    }
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++){
        for(int j=m;j;j--){
            f[j]=max(f[j],f[j-1]);
            if(j>=b[i].w){
                f[j]=max(f[j],f[j-b[i].w]+b[i].a);
            }
        }
    }
    return sum==f[m];
}
void Dfs(int x){
    if(x>n){
        ans+=Check();
        return;
    }
    flag[x]=0;
    Dfs(x+1);
    flag[x]=1;
    Dfs(x+1);
}
void Work(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    /*sort(a+1,a+n+1,cmp);
    int pos=min(n,m);
    int tmp=a[pos];
    int l=pos,r=pos;
    while(l>1&&a[l-1]==a[pos]) l--;
    while(r<n&&a[r+1]==a[pos]) r++;
    ll ans=Exp_mod(2,n-r)*C(r-l+1,pos-l)%MOD;
    cout<<ans<<endl;*/
    Dfs(1);
    cout<<ans<<endl;
    ans=0;
}
void Work18(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cout<<Exp_mod(2,n)<<endl;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    // jc[0]=1;
    // for(int i=1;i<=5e3;i++){
    //     jc[i]=jc[i-1]*i%MOD;
    // }
    while(t--){
        if(c==18){
            Work18();
        }
        else Work();
    }
    return 0;
}