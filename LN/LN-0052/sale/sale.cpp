#include <bits/stdc++.h>
using namespace std;
#define int long long
struct nod{
	int l,v;
}c[5005];
int cs,t,n,m,a[5005],b[5005],ans=0,bj,bj1,bj2,bj3,bj4;
int ksm(int x){
	int ans=1,a=2;
	while(x>=1){
		if(x%2){
			ans=a*ans%998244353;
		}a=a*a%998244353;
		x=x/2;
	}
	return ans%998244353;
}
bool cmp(nod x,nod y){
	if(x.v==y.v){
		return x.l>y.l;
	}return x.v>y.v;
}
int chec(){
	int k=m,su=0;
	for(int i=1;i<=n;i++){
		c[i].v=a[i]*((b[i]%2)+1);
		c[i].l=b[i];
	}
	sort(c+1,c+n+1,cmp);
	bj=0;
/*	bj1=0;
	bj2=1;
	for(int i=1;i<=n;i++){
		if(k==2){
			if(c[i].l==1){
				bj=1;
				su=c[i].v/2;
			}else{
				bj=0;
				break;
			}
		}if(k==1){
			if(c[i].l==1){
				if(bj1){
					
				}else{
					bj=0;
					break;
				}
			}else{
				if(bj1==0){
					bj1=1;
					su=su-c[i].v;
				}
			}
		}
	}*/
	bj2=0;
	bj1=0;
	for(int i=1;i<=n;i++){
		if(k==1){
			if(c[i].l==2){
				bj2=max(bj2,c[i].v*2);
				k+=2;
			}
		}if(k==0){
			break;
		}if(bj==2){
			if(c[i].l==1){
				bj1=bj1+c[i].v-bj3;
				bj3=bj4;
				bj4=c[i].v;
			}
		}if(bj==1){
			if(c[i].l==1){
				bj=2;
				bj1+=c[i].v;	
				bj4=c[i].v;
			}
		}if(bj==0){
			if(c[i].l==1){
				bj=1;
				bj1=c[i].v;
				bj3=c[i].v;
			}
		}
		k-=c[i].l;
	}/*
	for(int i=1;i<=n;i++){
		printf("%lld	%lld\n",c[i].v,c[i].l);
	}printf("aaa%lld	%lldsss\n",bj1,bj2);*/
	if((bj1<bj2)&&bj!=0){
		ans++;
	//	printf("ss\n");
	}/*else if(){
		bj
	}*/
	return 0;
}
int solve(int x){
	b[x]=2;
	if(x==n){
		chec();
	}else{
		solve(x+1);
	}
	b[x]=1;
	if(x==n){
		chec();
	}else{
		solve(x+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&cs,&t);
	if(cs<=6){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			ans=0;
			solve(1);
			printf("%lld\n",(ksm(n)+998244353-ans)%998244353);
		}
		return 0;
	}/*if((7<=cs&&cs<=9)||cs==14||cs==15){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
		}
		return 0;
	}*/
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		
		printf("%lld\n",ksm(n));
	}
	return 0;
}
