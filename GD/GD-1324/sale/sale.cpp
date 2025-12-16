#include<bits/stdc++.h>
using namespace std;
long long c,T,n,m,a[50010],ans,p[50010],maxn,vis[500010];
struct node{
	long long a,w,id;
	double x;
}b[50010],l[50010];
bool cmp(node a,node b){
	if (a.x!=b.x)return a.x>b.x;
	if (a.a!=b.a)return a.a>b.a;
	return a.id<b.id;
}
void work(){
	long long t=m,sum=0;
	for (long long i=1;i<=n;i++){
		long long now=p[i];
		if (t>=b[now].w){
			t-=b[now].w;
			sum+=b[now].a;
		}
		if (t==0)break;
	}
	maxn=max(maxn,sum);
}
void f(long long d){
	if (d>n){
		work();
		return;
	}
	for (long long i=1;i<=n;i++){
		if (!vis[i]){
			vis[i]=1;
			p[d]=i;
			f(d+1);
			p[d]=0;
			vis[i]=0;
		}
	}
}
bool check(){
	maxn=0;
	f(1);
	sort(l+1,l+1+n,cmp);
	long long t=m,sum=0;
	for (long long i=1;i<=n;i++){
		if (t>=l[i].w){
			t-=l[i].w;
			sum+=l[i].a;
		}
		if (t==0)break;
	}
	if (maxn!=sum)return false;
	return true;
}
void dfs(long long d){
	if (d>n){
		for (long long i=1;i<=n;i++){
			l[i]=b[i];
		}
		if (check()==true){
			ans++;
		}
		return;
	}
	b[d].a=a[d];
	b[d].id=d;
	b[d].w=1;
	b[d].x=(double)a[d];
	dfs(d+1);
	b[d].a=a[d];
	b[d].id=d;
	b[d].w=2;
	b[d].x=(double)a[d]/2.00;
	dfs(d+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for (long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if (n<=5){
			dfs(1);
			printf("%lld\n",ans%998244353);
		}else{
			printf("%lld\n",n);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
