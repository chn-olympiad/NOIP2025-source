#include<iostream>
#include<cstdio>
#include<algorithm>

#define int long long

using namespace std;

const int M=5e3+5;
const int mod=998244353;

struct node{
	int v,w,id;
};

node a[M];

int n,m,tot;

bool cmp1(node ac,node wa){
	if(ac.w!=wa.w)return ac.w>wa.w;
	if(ac.v!=wa.v)return ac.v>wa.v;
	return ac.id<wa.id;
}
bool cmp2(node ac,node wa){
	return ac.v>wa.v;
}

int sum(int x){
	int k=2,ans=1;
	while(x){
		if(x&1)ans=ans*k%mod;
		k=k*k%mod;
		x>>=1;
	}
	return ans;
}

void dfs(int k){
	if(k>n){
		sort(a+1,a+n+1,cmp1);
		int tmp=m,kc=0;
		for(int i=1;i<=n;i++){
			if(tmp==0)break;
			if(a[i].w==a[i].v){
				if(tmp>=1){
					tmp-=1;
					kc+=a[i].v;
				}
			}else{
				if(tmp>=2){
					tmp-=2;
					kc+=a[i].v;
				}
			}
		}
		tmp=m;
		int kk=0;
		for(int i=1;i<=n;i++){
			if(tmp==0)break;
			if(a[i].w==a[i].v){
				if(tmp>=1){
					tmp-=1;
					kk+=a[i].v;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(tmp<=1)break;
			if(a[i].w!=a[i].v){
				if(tmp>=2){
					tmp-=2;
					kk+=a[i].v;
				}
			}
		}
		
		if(kc>=kk)tot++;
		
		return;
	}
	a[k].w=a[k].v;
	dfs(k+1);
	a[k].w=a[k].v/2;
	if(a[k].w%2)a[k].v++;
	dfs(k+1);
}

signed main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	scanf("%lld%lld",&c,&t);
	
	while(t--){
		scanf("%lld%lld",&n,&m);
		
		bool ljhtaskA=true;
		
		int tmp=m;
		
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].v);
			a[i].id=i;
			a[i].w=0;
		}
		
		for(int i=2;i<=n;i++){
			if(a[i].v!=a[i-1].v){
				ljhtaskA=false;
			}
		}
		
		if(ljhtaskA){
			printf("%lld\n",sum(n));
			continue;
		}
		
		tot=0;
		
		dfs(1);
		
		printf("%lld\n",tot);
	}
	
	return 0;
}
/*
0 1
3 2
1 3 5

*/

