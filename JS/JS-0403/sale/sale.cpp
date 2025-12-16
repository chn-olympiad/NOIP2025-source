#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005,P=998244353;
int O,T,fac[N],inv[N];
int n,m,a[N],f[N];
struct node{int x,w,id;}p[N];
bool cmp(node x,node y){
    if(x.x*y.w!=y.x*x.w)
        return x.x*y.w>y.x*x.w;
    if(x.x!=y.x)return x.x>y.x;
    return x.id<y.id;
}int qp(int x,int y){
    int res=1;
    for(;y;y>>=1,x=1ll*x*x%P)
        if(y&1)res=1ll*x*res%P;
    return res;
}int C(int n,int m){
    if(n<0||m<0|n>m)return 0;
    return 1ll*fac[m]*inv[n]%P*inv[m-n]%P;
}void add(int&x,int y){
    if((x+=y)>=P)x-=P;
}void solve(){
    int ans=0;
    for(int s=0;s<(1<<n);++s){
        for(int i=1;i<=n;++i){
            p[i].w=1+((s>>(i-1))&1);
            p[i].x=a[i];p[i].id=i;
        }sort(p+1,p+n+1,cmp);
        int t=m,o=1,era=0;
        vector<int> vec;vec.clear();
        for(int i=1;i<=n;++i){
            if(t>=p[i].w){
                t-=p[i].w;
                if(p[i].w==1)vec.push_back(p[i].x);
            }else if(t==1&&p[i].w==2)
                era=max(era,p[i].x);
        }if(era){
            sort(vec.begin(),vec.end());
            if(vec.size()==0)o=1;
            else if(t==1&&vec[0]<era)o=0;
            else if(vec.size()>=2&&vec[0]+vec[1]<era)o=0;
        }ans+=o;
    }cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    fac[0]=inv[0]=1;
    for(int i=1;i<=2000;++i)
        fac[i]=1ll*i*fac[i-1]%P,
        inv[i]=qp(fac[i],P-2);
    for(cin>>O>>T;T;--T){
        cin>>n>>m;
        for(int i=1;i<=n;++i)
            cin>>a[i];
        if(O<=5)solve();
        if(O==16||O==18)cout<<qp(2,n)<<'\n';
    }
    return 0;
}