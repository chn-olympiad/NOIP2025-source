#include<bits/stdc++.h>
#define LL long long
#define Un unsigned
#define For1(i,a,b) for(i=(a);i<=(b);++i)
#define For2(i,a,b) for(i=(a);i<(b);++i)
#define FoR1(i,a,b) for(i=(a);i>=(b);--i)
#define FoR2(i,a,b) for(i=(a);i>(b);--i)
#define pii std::pair<int,int>
#define mkp std::make_pair
#define fir first
#define sec second
#define il inline
#define pb emplace_back
#define dbg(x...) (fprintf(stderr,x),fflush(stderr))
#define FI using std::cin;std::ios::sync_with_stdio(0),cin.tie(0)
template<class T1>
il void cmin(T1 &x,T1 y){if(x>y)x=y;}
template<class T1>
il void cmax(T1 &x,T1 y){if(x<y)x=y;}
const int N=100111;
pii a[N];
int n,k;
LL m,ans;
signed main(){FI;int i;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    For1(i,1,n)cin>>a[i].fir>>a[i].sec;
    k=a[1].fir+a[1].sec;
    For1(i,1,n)cmin(k,a[i].fir+a[i].sec);
    std::sort(a+1,a+n+1);
    ans=(m/k<<1);
    For1(i,1,n){
        m-=a[i].fir;
        if(m<0)break;
        cmax(ans,i+(m/k<<1));
    }
    printf("%lld",ans);
	return 0;
}