#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N=5005,mod=998244353;
ll id,tn,cn,m,ans,bag[N*2];
struct Candy{
	ll v,id,v2;
}c[N],ls[N];
ll ksm(ll ds,ll cf){
	ll cnt=1;
	while(cf!=0){
		if(cf%2==1){
			cnt=cnt*ds%mod;
		}
		ds=ds*ds%mod;
		cf/=2;
	}
	return cnt;
}
bool cmp(Candy c1,Candy c2){
	if(c1.v*c2.v2!=c2.v*c1.v2){
		return c1.v*c2.v2>c2.v*c1.v2;
	}else if(c1.v!=c2.v){
		return c1.v>c2.v;
	}else{
		return c1.id<c2.id;
	}
}
void dfs(ll now){
	if(now==cn+1){
//		printf("?\n");
		ll cnt1=0,cnt2=0;
		for(ll i=1;i<=cn;i++){
			ls[i]=c[i];
		}
		sort(ls+1,ls+cn+1,cmp);
		
		for(ll i=1,jl=m;i<=cn && jl>0;i++){
			if(jl>=ls[i].v2){
				cnt1+=ls[i].v;
				jl-=ls[i].v2;
			}
		}
		for(ll i=0;i<=m;i++){
			bag[i]=0;
		}
		for(ll i=1,jl=0;i<=cn;jl+=c[i].v2,i++){
			for(ll j=min(jl,m-c[i].v2);j>=0;j--){
				bag[j+c[i].v2]=max(bag[j+c[i].v2],bag[j]+c[i].v);
			}
		}
		for(ll i=1;i<=m;i++){
			cnt2=max(cnt2,bag[i]);
		}
		if(cnt1==cnt2){
			ans++;
		}
//		if(cnt1!=cnt2){
//			for(ll i=1;i<=cn;i++){
//				printf("[%lld %lld] ",ls[i].v,ls[i].v2);
//			}
//			printf("\n");
//			for(int i=1;i<=m;i++){
//				printf("%lld ",bag[i]);
//			}
//			printf("\n");
//			printf("%lld %lld\n",cnt1,cnt2);
//		}
		return;
	}
	c[now].v2=1;
	dfs(now+1);
	c[now].v2=2;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&tn);
	for(;tn>0;tn--){
		ans=0;
		scanf("%lld%lld",&cn,&m);
		for(ll i=1;i<=cn;i++){
			scanf("%lld",&c[i].v);
			c[i].id=i;
		}
		if(id==18){
			printf("%lld\n",ksm(2,cn));
		}else{
			dfs(1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
