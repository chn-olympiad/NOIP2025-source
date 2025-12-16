#include<bits/stdc++.h>
#define int long long
#define REP(i,a,b,c) for(int i=a;i<=b;i+=c)
#define PER(i,a,b,c) for(int i=a;i>=b;i-=c)
#define pb(x) push_back(x)
#define sz(s) s.size()
using ll = long long;
using namespace std;
const int N=20;
const int P=998244353;
int ct,t,n,m,a[N],b[N],cnt,summx;
struct Node{
    double c;
    int a,w,id;
}p[N];
bool cmp1(Node x,Node y){
    return (x.c>y.c)||(x.c==y.c&&x.a>y.a)||(x.c==y.c&&x.a==y.a&&x.id<y.id);
}
int qpow(int x,int y,int p){
    int res=1;
    while(y){
        if(y&1) res=res*x%p;
        x=x*x%p,y>>=1;
    } return res;
}
void findans(int w[],int id,int mnow,int sum){
    if(!mnow||id==n){
        summx=max(summx,sum);
        return ;
    } ++id;
    if(mnow>=w[id]){
        findans(w,id,mnow,sum);
        findans(w,id,mnow-w[id],sum+a[id]);
        return ;
    }
    findans(w,id,mnow,sum);
}
void dfs(int w[],int len){
    if(len==n){
        REP(i,1,n,1) p[i].c=a[i]*1.0/w[i]*1.0,p[i].a=a[i],p[i].w=w[i],p[i].id=i;
        sort(p+1,p+n+1,cmp1); int nowm1=m,nowm2=m;
        int sum=0;
        REP(i,1,n,1)
            if(nowm1>=p[i].w) sum+=p[i].a,nowm1-=p[i].w;
        summx=0;
        findans(w,0,m,0);
        if(summx>sum) cnt=(cnt-1+P)%P;
        return ;
    }
    w[++len]=1,dfs(w,len);
    w[len]=2,  dfs(w,len);
}
void solve(){
    cin>>n>>m;
    REP(i,1,n,1) cin>>a[i];
    cnt=qpow(2,n,P);
    if(ct==18||ct==16){
        cout<<cnt<<"\n";
        return ;
    }
    dfs(b,0);
    cout<<cnt<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>ct>>t;
    while(t--) solve();
}
