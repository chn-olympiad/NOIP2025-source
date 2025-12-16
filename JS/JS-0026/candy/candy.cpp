#include <bits/stdc++.h>
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define DF(i,l,r) for(int i=(l);i>=(r);i--)
#define ms(x,y) memset(x,y,sizeof(x))
#define all(x) x.begin(),x.end()
#define SZ(x) (int)x.size()-1
#define pb push_back
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
typedef pair<int,int> pii;
template<typename T> void chkmin(T &x,T y){ x=min(x,y);}
template<typename T> void chkmax(T &x,T y){ x=max(x,y);}
template<typename T> void read(T &x){
    x=0;int r=1;char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') r=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-48;
    x*=r;
}
const int N=100010,inf=2e9+5;
int n,x[N],y[N];LL m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);
    int mn=inf;
    F(i,1,n){
        read(x[i]),read(y[i]);
        chkmin(mn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    LL sum=0,ans=0;
    F(i,0,n){
        sum+=x[i];
        if(m>=sum) chkmax(ans,i+2*(m-sum)/mn);
    }
    printf("%lld\n",ans);
    return 0;
}
