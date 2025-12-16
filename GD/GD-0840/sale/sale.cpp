#include<bits/stdc++.h>
using namespace std;
const int MODD=998244353;
struct node{
	long long aa,xjb,xj;
}op[100010];
int c,t;
long long ans,checkk;
bool cmp(node x,node y){
	if(x.xjb==y.xjb) return x.aa>y.aa;
	return x.xjb>y.xjb;
}
long long n,m,a[100010],zhek[100010];
void dfs2(int dep,long long noww,long long nm){
	if(dep>n){
		checkk=max(checkk,nm);
		return ;
	}
	for(int i=dep;i<=n;i++){
		if(noww>=op[i].xj)
			dfs2(i+1,noww-op[i].xj,nm+op[i].aa);
		dfs2(i+1,noww,nm);
	}
}
void dfs1(int dep){
 	if(dep>n){
 		int summ=0;
 		for(int i=1;i<=n;i++){
 			op[i].aa=a[i];
 			op[i].xj=zhek[i];
 			if(zhek[i]==1){
 				op[i].xjb=a[i]*2;
			 }
			else{
				op[i].xjb=a[i];
			}
		 }
 		long long nwm=m;
 		sort(op+1,op+n+1,cmp);
 		for(int i=1;i<=n;i++){
 			if(nwm>=op[i].xj){
 				summ+=op[i].aa;
 				nwm-=op[i].xj;
			}
		}
		checkk=-1;
		dfs2(1,m,0);
		if(summ==checkk){
			ans++;
			ans%=MODD; 
		}
		return ;
	 }
	zhek[dep]=1;
	dfs1(dep+1);
	zhek[dep]=2;
	dfs1(dep+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1);
		ans=0;
		dfs1(1);
		printf("%lld\n",ans);	
	}
}
