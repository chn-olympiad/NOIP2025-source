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
const int N=1e4+7,M=-1,inf=0x3f3f3f3f,mod=998244353;
const ll INF=1ll*inf*inf;
int n,m,a[N];
int fac[N],ifac[N],pw[N];
il int Mod(int x,int y){
	return x+y>=mod?x+y-mod:x+y;
}
il int qpow(int x,int y){
	int r=1;
	while(y){
		if(y&1){
			r=1ll*r*x%mod;
		}
		x=1ll*x*x%mod,y>>=1;
	}
	return r;
}
il int binom(int x,int y){
	if(x<0||y<0||x<y){
		return 0;
	}
	return 1ll*fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
int fd(int x){
	int l=1,r=n,ret=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid]+a[mid]>x){
			ret=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ret;
}
void Shinku(){
	scanf("%d%d",&n,&m);
	rep(i,1,n){
		scanf("%d",&a[i]);
	}
	if(m==1){
		printf("%d\n",pw[n]);
		return;
	}
	sort(a+1,a+n+1,greater<int>());
	int ans=0;
	a[n+1]=0;
	rep(i,1,n){
		int x=m-i-1,y=i-1;
		int p=fd(a[i]),q=n+2;
		rep(j,i+1,p){
			while(q>j+1&&a[j]+a[q-1]<a[i]){
				q--;
			}
			if(q==j)q++;
			if(q<n+2){
				ans=Mod(ans,1ll*binom(y,x)*pw[n-q+1]%mod);
			}
			y++;
		}
	}
	printf("%d\n",Mod(pw[n],mod-ans));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n=1e4;
	fac[0]=pw[0]=1;
	rep(i,1,n){
		fac[i]=1ll*fac[i-1]*i%mod;
		pw[i]=Mod(pw[i-1],pw[i-1]);
	}
	ifac[n]=qpow(fac[n],mod-2);
	drep(i,n-1,0){
		ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
	}
	int c,t=1;
	scanf("%d%d",&c,&t);
	while(t--){
		Shinku();
	}
}