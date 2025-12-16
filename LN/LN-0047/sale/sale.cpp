#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
struct node {
	double x,z;
	int y,p;
}b[N];
double a[N],f[2*N];
double sum;
ll c[N];
ll C,T,n,m,ans,num;
ll read() {
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
void write(ll x) {
	if(x<0){putchar('-');x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void print(ll x) {
	write(x);
	puts("");
}
bool cmp(node u,node v) {
	if(u.z==v.z&&u.x==v.x) return u.p<v.p;
	if(u.z==v.z) return u.x>v.x;
	return u.z>v.z;
}
bool work() {
	num=m,sum=0;
	for(ll i=1;i<=n;i++) b[i].x=a[i];
	for(ll i=1;i<=n;i++) b[i].y=c[i];
	for(ll i=1;i<=n;i++) b[i].z=b[i].x/b[i].y;
	for(ll i=1;i<=n;i++) b[i].p=i;
	for(ll i=1;i<=m;i++) f[i]=0;
	sort(b+1,b+n+1,cmp);
	for(ll i=1;i<=n;i++) {
		if(num>=b[i].y) {
			num-=b[i].y;
			sum+=b[i].x;
		}
	}
	for(ll i=1;i<=n;i++) {
		for(ll j=m;j>=b[i].y;j--) {
			f[j]=max(f[j],f[j-b[i].y]+b[i].x);
		}
	}
	if(sum==f[m]) return 1;
	else return 0;
}
void dfs(ll p) {
	if(p==n+1) {
		ans+=work();
		return;
	}
	c[p]=1;
	dfs(p+1);
	c[p]=2;
	dfs(p+1);
}
void solve() {
	ans=0;
	n=read(),m=read();
	for(ll i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	print(ans);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--) {
		solve();
	}
	return 0;
}
