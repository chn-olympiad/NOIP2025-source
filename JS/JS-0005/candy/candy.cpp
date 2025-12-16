#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define db double
#define ldb long db
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int>
#define pbI push_back
#define mdI int mid=(l+r)>>1
#define lowbit(x) ((x)&(-x))
#define ppc __builtin_popcount
#define rep(a,b,c) for(signed a=b;a<=c;a++)
#define vep(a,b,c) for(signed a=b;a>=c;a--)
#define inf 1000000000
#define MAXN 100010
#define MOD 998244353
int FL;
void zini(){FL=clock();}
void zeit(){cerr<<(clock()-FL)*1.0/CLOCKS_PER_SEC<<endl;}
int qread(){
    char o=getchar();int f=1,x=0;
    for(;!isdigit(o);o=getchar())if(o=='-')f=-1;
    for(;isdigit(o);o=getchar())x=x*10+o-'0';
    return f*x;
}
void chmi(int &x,int y){x=min(x,y);}
void chmx(int &x,int y){x=max(x,y);}
void chmd(int &x,ll y){x=(x+y)%MOD;}
ll qp(ll a,ll b,ll p=MOD){ll rs=1;while(b){if(b&1)rs=rs*a%p;a=a*a%p;b>>=1;}return rs;}
bool FLA;
int n,m;
int A[MAXN],B[MAXN];
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    rep(i,1,n){
        int a=qread(),b=qread();
        A[i]=a;
        B[i]=a+b;
    }
    sort(A+1,A+1+n);
    sort(B+1,B+1+n);
    int al=B[1];
    int ans=(m/al)*2,M=m,S=0;
    rep(i,1,n){
        if(A[i]>M)break;
        S++,M-=A[i];
        chmx(ans,S+(M/al)*2);
    }
    cout<<ans;
}

