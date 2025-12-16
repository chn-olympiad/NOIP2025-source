#include<bits/stdc++.h>
#define Mp make_pair
#define eb emplace_back
#define il inline
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define mems(x,y) memset(x,y,sizeof x)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define drep(i,x,y) for(int i=(x);i>=(y);i--)
#define go(i,u) for(int i=head[u];i;i=e[i].nxt)
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
il int read(){
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)){
		if(c=='-'){
			f=-1;
		}
		c=gc();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=gc();
	}
	return x*f;
}
const int N=5e4+7,M=-1,inf=0x3f3f3f3f,mod=0;
const ll INF=1ll*inf*inf;
typedef unsigned long long ull;
int n,q,a[N],L[N],R[N];
ll s[N];
namespace s1{
	const int N=3e3+7;
	ll f[N][N];
	int q[N];
	void solve(){
		int l,r;
		rep(i,1,n){
			l=1,r=0;
			rep(j,1,n){
				if(l<=r&&q[l]+i<=j){
					l++;
				}
				if(j+i-1<=n){
					while(l<=r&&s[q[r]+i-1]-s[q[r]-1]<s[j+i-1]-s[j-1]){
						r--;
					}
					q[++r]=j;
				}
				f[j][i]=s[q[l]+i-1]-s[q[l]-1];
			}
		}
		rep(i,1,::q){
			int l=L[i],r=R[i];
			ull ans=0;
			rep(j,1,n){
				ll p=-INF;
				rep(k,l,r){
					p=max(p,f[j][k]);
				}
				// printf("**%lld\n",p);
				ans^=(ull)p*j;
			}
			printf("%llu\n",ans);
		}
	}
}
namespace s2{
	int q[N];
	void solve(){
		rep(i,1,::q){
			int len=L[i],l=1,r=0;
			ull ans=0;
			rep(j,1,n){
				if(l<=r&&q[l]+len<=j){
					l++;
				}
				if(j+len-1<=n){
					while(l<=r&&s[q[r]+len-1]-s[q[r]-1]<s[j+len-1]-s[j-1]){
						r--;
					}
					q[++r]=j;
				}
				ans^=(ull)(s[q[l]+len-1]-s[q[l]-1])*j;
			}
			printf("%llu\n",ans);
		}
	}
}
namespace s3{
	ll f[N][33];
	int q[N];
	void solve(){
		int l,r;
		rep(i,1,32){
			l=1,r=0;
			rep(j,1,n){
				if(l<=r&&q[l]+i<=j){
					l++;
				}
				if(j+i-1<=n){
					while(l<=r&&s[q[r]+i-1]-s[q[r]-1]<s[j+i-1]-s[j-1]){
						r--;
					}
					q[++r]=j;
				}
				f[j][i]=s[q[l]+i-1]-s[q[l]-1];
			}
		}
		rep(i,1,::q){
			int l=L[i],r=R[i];
			ull ans=0;
			rep(j,1,n){
				ll p=-INF;
				rep(k,l,r){
					p=max(p,f[j][k]);
				}
				ans^=(ull)p*j;
			}
			printf("%llu\n",ans);
		}
	}
}
void Shizuku(){
	scanf("%d",&n);
	rep(i,1,n){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	bool fl1=1,fl2=1;
	rep(i,1,q){
		scanf("%d%d",&L[i],&R[i]);
		fl1&=L[i]==R[i];
		fl2&=R[i]<=32;
	}
	if(n<=3000){
		s1::solve();
	}else if(fl1){
		s2::solve();
	}else if(fl2){
		s3::solve();
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=1;
	// scanf("%d",&t);
	while(t--){
		Shizuku();
	}
}