#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
const int M=998244353;
int n,m;
struct node{
	int a,v;
	float e;
}a[N];
int qpow(int a,int x){
	int u=1;
	while(x){
		if(x&1)u=(u*a)%M;
		a=(a*a)%M;
		x=x>>1;
	}
	return u;
}
int v[N];
bool cmp(struct a,struct b){
	return a[i].e>b[i].e;
}
void bbb(){
	for(int i=1;i<=n;i++)a[i].e=a[i].a*1.0/a[i].v;
	sort(a+1,a+n+1,cmp);
	
}

void dfs(int i){
	if(i==n+1){
		bbb();
		return ;
	}
	a[i].v=1;
	dfs(i+1);
	a[i].v=2;
	dfs(i+1);
}
void work(){
	dfs(1);
}
void solve(){
	scanf("%lld",&n);
	scanf("%lld",&m);
	int ma=0,cnt=0,ans=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].a);
		ma=max(ma,a[i].a);
	}
	if(n<=10){
		work();
		return ;
	}
	if(m==2){
		for(int i=1;i<=n;i++){
			if(a[i].a==ma){
				cnt++;
			}
		}
		ans=(qpow(2,n-1)%M)%M;
		printf("%lld\n",ans);
		return ;
	}
	
	
	printf("%lld\n",ans);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld",&c);
	scanf("%lld",&t);
	while(t--)solve();
	return 0;
}
