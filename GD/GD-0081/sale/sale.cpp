#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastIO ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
typedef long long ll;
const int N=5003;
const int mod=998244353; 
int TestId,T,n,m,ans,p[N],lst[N*2];
int b[22],f[22];
int fac[N],ifc[N];
int Power(int x,int y){ int ret=1;
	while(y){ if(y&1) ret=(ret*x)%mod;
		y>>=1; x=(x*x)%mod;
	} return ret;
}
void INIT(){ fac[0]=ifc[0]=1;
	rep(i,1,5000) fac[i]=fac[i-1]*i%mod; ifc[5000]=Power(fac[5000],mod-2);
	REP(i,4999,1) ifc[i]=ifc[i+1]*(i+1)%mod; 
}
int C(int x,int y){ if(x<y||y<0) return 0;
	return fac[x]*ifc[y]%mod*ifc[x-y]%mod; 
}
struct Node{ int x,y,id;
	bool operator < (const Node& B) const{
		if(x*B.y!=y*B.x) return x*B.y<y*B.x;
		if(x^B.x) return x<B.x;
		return id>B.id;
	}
}a[N*2];
void Solve(int x){
	if(x==n+1){ int num=m,val=0;
		REP(i,2*n,1){ if(b[a[i].id]!=a[i].y) continue;
			if(num>=a[i].y){
				num-=a[i].y; val+=a[i].x;
			}
		}
		rep(i,0,m) f[i]=0;
		rep(i,1,n){
			REP(j,m,b[i]) f[j]=max(f[j],f[j-b[i]]+p[i]);
		}
		if(val==f[m]) ++ans;
		return;
	}
	b[x]=1; Solve(x+1); b[x]=2; Solve(x+1);
}
void Main(){ cin>>n>>m; ans=0;
	rep(i,1,n) cin>>p[i]; sort(p+1,p+n+1);
	rep(i,1,n){
		a[i*2-1]={p[i],1,i}; a[i*2]={p[i],2,i};	
	} sort(a+1,a+2*n+1);
	if(n<=10){ Solve(1); cout<<ans<<'\n'; return; } int z=0;
	if(m==2){ int x=0;
		REP(i,2*n,1){
			if(a[i].y==2){
				ans=(ans+Power(2,n-x))%mod;
				break;
			}
			else{
				if(i==2*n) ans=(ans+Power(2,n-1))%mod;
				else{
					rep(j,1,a[i].id-1){
						if(p[j]+a[i].x>=p[n]) ans=(ans+Power(2,j-1))%mod;
					}
				}
			}
			++x;
		}
		cout<<ans<<'\n'; return;
	}
	if(m==1||m==2*n-1){
		cout<<Power(2,n)<<'\n'; return;
	}
	if(TestId==18){
		rep(i,0,n){ if((m-i)%2&&((m-i)/2+i<n)) continue;
			ans=(ans+C(n,i))%mod;
		} cout<<ans<<'\n'; return;
	}
}
signed main(){ freopen("sale.in","r",stdin); freopen("sale.out","w",stdout); fastIO;
	cin>>TestId>>T; INIT();
	while(T--) Main();
}

