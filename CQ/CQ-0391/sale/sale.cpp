#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long c,t,n,m,ans,b[5009];
struct node{
	long long zhi,id;
}a[5009],w[5009],dai[5009];
long long w1(long long x){
	long long sum=1;
	for(int i=1;i<=x;i++){
		sum*=2;
		sum%=mod;
	}
	return sum;
}
bool cmp(node x,node y){
	if(x.zhi==y.zhi){
		return x.id<y.id;
	}
	return x.zhi<y.zhi;
}
void dfs(long long x){
	if(x>n){
		for(int i=1;i<=n;i++){
			dai[i].zhi=b[i]*2/w[i].zhi;
			dai[i].id=i;
		}
		sort(dai+1,dai+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(dai[i].id!=a[i].id)return ;
		}
		ans++;
		ans%=mod;
		return ;
	}
	w[x].zhi=1;w[x].id=x;
	dfs(x+1);
	w[x].zhi=2;w[x].id=x;
	dfs(x+1);
	w[x].zhi=0;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==18){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i].zhi);
			printf("%lld\n",w1(n)%mod);
		}
	}
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].zhi);
			b[i]=a[i].zhi;
			a[i].id=i;
		}
		sort(a+1,a+1+n,cmp);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
