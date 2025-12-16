#include <bits/stdc++.h>
#define ll long long
#define maxn 5010
using namespace std;

const ll p=998244353;
struct node {
	ll a,w,b;
} e[maxn],f[maxn];
ll c,T,n,m,mm,ans,ans1,ans2;
ll a[maxn],inv[maxn],b[maxn];
ll pre[maxn];

ll qp(ll x,ll y) {
	ll ans=1;
	while (y) {
		if (y%2==1) {
			ans*=x;
			ans%=p;
		}
		x*=x;
		x%=p;
		y/=2;
	}
	return ans;
}

ll getc(ll x,ll y) {
	return a[x]*inv[y]%p*inv[x-y]%p;
}

bool cmp(node u,node v) {
	if (u.b>v.b) return 1;
	if (u.b==v.b&&u.a>v.a) return 1;
	return 0;
}

void dfs2(ll x,ll lst,ll s) {
	if (pre[n]-pre[x-1]+s<=ans1) return;
	if (x>n) {
		ans1=max(ans1,s);
		return;
	}
	if (lst>=f[x].w) {
		dfs2(x+1,lst-f[x].w,s+f[x].a);
	}
	dfs2(x+1,lst,s);
}

void dfs(ll x) {
	if (x>n) {
		ans1=ans2=0;
		mm=m;
		for (int i=1;i<=n;i++) {
			if (e[i].w==1) e[i].b=e[i].a*2;
			else e[i].b=e[i].a;
		}
		for (int i=1;i<=n;i++) {
			f[i].a=e[i].a;
			f[i].w=e[i].w;
			f[i].b=e[i].b;
		}
		sort(f+1,f+1+n,cmp);
		for (int i=1;i<=n;i++) {
			pre[i]=pre[i-1]+f[i].a;
			if (mm>=f[i].w) {
				mm-=f[i].w;
				ans2+=f[i].a;
			}
		}
		dfs2(1,m,0);
		if (ans2==ans1) {
			ans++;
		}
		return;
	}
	e[x].w=1;
	dfs(x+1);
	e[x].w=2;
	dfs(x+1);
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	a[0]=inv[0]=1;
	for (int i=1;i<=5000;i++) {
		a[i]=a[i-1]*i;
		a[i]%=p;
		inv[i]=qp(a[i],p-2);
	}
	while (T--) {
		ans=0;
		cin>>n>>m;
		for (int i=1;i<=n;i++) {
			cin>>e[i].a;
			b[i]=e[i].a;
		}
		if (n<=10) dfs(1);
		else if (m==2) {
			ans=qp(2,n);
			sort(b+1,b+1+n);
			ll mx1=b[n];
			for (int i=n-1;i>=1;i--) {
				if (b[i]*2<=mx1) break;
				ans--;
				for (int j=n-2;j>=1;j--) {
					if (b[i]+b[j]<mx1) {
						ans-=qp(2,j-1);
						ans=(ans+p)%p;
					}
				}
			}
		}
		else {
			ans=qp(2,n);
		}
		cout<<(ans+p)%p<<'\n';
	}
	return 0;
}
