#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5010;
const ll mod=998244353;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c==45) f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+c-48;
		c=getchar();
	}
	return f*x;
}
ll n,m,_;
struct node{
	ll val,now;
	double k;
	ll id;
}s[N];
bool cmp(node a,node b){
	if(a.val==b.val&&a.k==b.k) return a.id<b.id;
	if(a.k==b.k) return a.val>b.val;
	return a.k>b.k;
}
bool cmp1(node a,node b){
	return a.val>b.val;
}
ll maxn;
void dfs1(ll x,ll re,ll va){
	if(x>n){
		//printf("val=%lld\n",va);
		maxn=max(maxn,va);
		return;
	}
	if(re-s[x].now>=0)
		dfs1(x+1,re-s[x].now,va+s[x].val);
	dfs1(x+1,re,va);
}
ll solve(){
	node w[N];
	for(int i=1;i<=n;i++){
		w[i]=s[i];
		//printf("%lld %lld\n",w[i].val,w[i].now);
	}
	sort(w+1,w+n+1,cmp);
	ll num=m,sum=0;
	for(int i=1;i<=n;i++){
		if(num>=w[i].now){
			num-=w[i].now;
			sum+=w[i].val;
		}
	}
	maxn=0;
	dfs1(1,m,0);
	//printf("maxn=%lld\n",maxn);
	return maxn==sum;
}
ll ans;
void dfs(int x){
	if(x>n){
		ans=(ans+solve())%mod;
		return;
	}
	s[x].id=x;
	s[x].now=1;
	s[x].k=(double)s[x].val/s[x].now;
	dfs(x+1);
	s[x].now=2;
	s[x].k=(double)s[x].val/s[x].now;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	_=read();_=read();
	ll fir;
	bool flag;
	while(_--){
		n=read();m=read();
		ans=0;
		for(int i=1;i<=n;i++) s[i].val=read();
		fir=s[1].val;flag=1;
		for(int i=1;i<=n;i++){
			if(s[i].val!=fir){
				flag=0;
				break;
			}
		}
		if(flag){
			ll o=n/10;
			ans=1;
			for(int i=1;i<=o;i++) ans=(ans*(1<<10))%mod;
		}
		else dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
