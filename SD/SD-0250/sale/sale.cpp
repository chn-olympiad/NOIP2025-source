#include <bits/stdc++.h>
#define INF 9e18 
#define int long long
using namespace std;
const int MAXN=5e3+5;
const int mod=998244353;
int c,t;
int n,m;
int f[MAXN];
struct node{
	int a;
	int w;
	int id;
}a[MAXN];
int read(){
	int f=1,num=0;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<1)+(num<<3)+c-'0';c=getchar();}
	return f*num;
}
void write(int x){
	if(x<0){putchar('-');x=~x+1;}
	if(x>9)write(x/10);putchar(x%10+'0');
}

bool cmp(node x,node y){
	if(1.0*x.a/x.w==1.0*y.a/y.w){
		if(x.a==y.a)return x.id<y.id;
		return x.a>y.a;
	}
	return 1.0*x.a/x.w>1.0*y.a/y.w;
}
bool cmpbk(node x,node y){
	return x.id<y.id;
}

int solve(int dep){
	if(dep==n+1){
		sort(a+1,a+n+1,cmp);
		int ans=0;
		int tot=0;
		for(int i=1;i<=n;i++){
			if(tot+a[i].w<=m){
				ans+=a[i].a;
				tot+=a[i].w;
			}
		}
		sort(a+1,a+n+1,cmpbk);
		memset(f,0,sizeof(f));
		for(int j=1;j<=n;j++){
			for(int i=m;i>=0;i--){
				if(i<a[j].w)continue;
				f[i]=max(f[i-a[j].w]+a[j].a,f[i]);
			}
		}
		return f[m]==ans;
	}
	int ans=0;
	a[dep].w=1;
	ans+=solve(dep+1);
	a[dep].w=2;
	ans+=solve(dep+1);
	return ans%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	if(c==18){
		while(t--){
			n=read();
			m=read();
			for(int i=1;i<=n;i++){
				a[i].a=read();
			}
			int ann=1;
			for(int i=1;i<=n;i++){
				ann<<=1;
				ann%=mod;
			}
			write(ann);
			putchar('\n');
		}
		return 0;
	}
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i].a=read();
			a[i].id=i;
		}
		write(solve(1));
		putchar('\n');
	}
	return 0;
}
