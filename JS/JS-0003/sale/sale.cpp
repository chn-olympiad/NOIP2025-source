#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define sz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define re return
#define il inline
#define db double
#define ld long db
#define F first
#define S second
#define int long long
using namespace std;
template<typename T>void Mx(T &a,T b){if(a<b)a=b;}
template<typename T>void Mi(T &a,T b){if(a>b)a=b;}
const int MOD=998244353,INF=1000000000000000000;
void FIO(string s){
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
const int N=5009;
int C[N][N];
int pw[N];
void pre(int n=N-3){
    rep(i,n+1){
        C[i][0]=C[i][i]=1;
        rept(j,1,i){
            C[i][j]=C[i-1][j]+C[i-1][j-1];
            if(C[i][j]>=MOD)C[i][j]-=MOD;
        }
    }
    pw[0]=1;
    rept(i,1,n+1)pw[i]=pw[i-1]*2%MOD;
}
il int D(int x,int y){
    re (x<0||y<0)?0:C[x][y];
}
struct E{
    int w,t,id;
    E(int x=0,int y=0,int z=0):w(x),t(y),id(z){}
}ot[N*2];
bool operator<(E x,E y){
    if(x.w*y.t!=y.w*x.t){
        re x.w*y.t>y.w*x.t;
    }
    if(x.t!=y.t){
        re x.t>y.t;
    }
    re x.id<y.id;
}
int n,m,a[N],p1[N],p2[N];
int tmp[N*2];
void run(){
    cin>>n>>m;
    rep(i,n)cin>>a[i];
    sort(a,a+n);reverse(a,a+n);
    rep(i,n){
        ot[i]={a[i],1,i};
        ot[i+n]={a[i],2,i};
    }
    ot[n*2]={0,1,n};
    sort(ot,ot+n*2+1);
    rep(i,n*2+1){
        if(ot[i].t==1)p1[ot[i].id]=i;
        else p2[ot[i].id]=i;
    }
    a[n]=0;
    int sx=0,ans=0;
    rep(i,n){
        while(sx<i&&p2[sx]<p1[i])sx++;
        if(!i)continue;
        tmp[0]=0;
        rep(j,n*2+1){
            tmp[j+1]=tmp[j]+((j<=i-1)?C[i-1][j]:0);
            if(tmp[j+1]>=MOD)tmp[j+1]-=MOD;
        }
        int sy=sx;
        rept(j,i+1,n+1){
            while(a[sy]>a[i]+a[j])sy++;
            if(m-2-sx+1<0)break;
            int cd=(tmp[m-2-sx+1]-((m-2-sy+1>=0)?tmp[m-2-sy+1]:0))*pw[max(0ll,n-1-j)];
            ans+=cd;
            if(ans<0)ans+=MOD*MOD;
            if(ans>MOD*MOD)ans-=MOD*MOD;
            // cout<<i<<","<<j<<" "<<sx<<","<<sy-sx<<" "<<cd<<"\n";
        }
    }
    ans=(ans%MOD+MOD)%MOD;
    cout<<(pw[n]+MOD-ans)%MOD<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    FIO("sale");
    pre();
    int T=1,x;
    cin>>x>>T;
    while(T--)run();
    re 0;
}