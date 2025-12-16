#include<iostream>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;
void dfs(long long depth);
void dfs1(long long rm,long long v);
long long c,t,n,m,ans1,ans2,ans;
const long long x=998244353;
struct candy{
	long long id;
	double a;
	long long w=0;
	double u;
}can[5005];
bool f[5005];
bool cmp1(candy p,candy q){
	if (p.u==q.u){
		if (p.a==q.a)
			return p.id<q.id;
		return p.a>q.a;
	}
	return p.u>q.u;
}
bool cmp2(candy p,candy q){
	return p.id<q.id;
}
void dfs(long long depth){
	if (depth>n){
		for (long long i=1;i<=n;i++)
			can[i].u=can[i].a/can[i].w;
		sort(can+1,can+1+n,cmp1);
		long long i=1;
		long long rm1=m;
		ans1=0,ans2=0;
		while (rm1&&i<=n){
			if (rm1>=can[i].w){
				rm1-=can[i].w;
				ans1+=can[i].a;
			}
			i++;
		}
		memset(f,0,sizeof(f));
		dfs1(m,0);
		if (ans1>=ans2)
			ans=(ans+1)%x;
		sort(can+1,can+1+n,cmp2);
		return ;
	}
	can[depth].w=1;
	dfs(depth+1);
	can[depth].w=0;
	can[depth].w=2;
	dfs(depth+1);
	can[depth].w=0;
}
void dfs1(long long rm,long long v){
	if (rm==0){
		ans2=max(ans2,v);
		return ;
	}
	bool flag=1;
	for (int i=1;i<=n;i++){
		if ((rm>=can[i].w)&&(f[i]==0)){
			flag=0;
			f[i]=1;
			dfs1(rm-can[i].w,v+can[i].a);
			f[i]=0;
		}
	}
	if (flag){
		ans2=max(ans2,v);
		return ;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--){
		scanf("%lld%lld",&n,&m);
		for (long long i=1;i<=n;i++){
			cin>>can[i].a;
			can[i].id=i;
		}
		dfs(1);
		printf("%lld",ans);
	}
	return 0;
}
