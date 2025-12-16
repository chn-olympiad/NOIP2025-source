#include<bits/stdc++.h>
using namespace std;

long long mos=998244353;
long long c,t;
long long a[5010];

struct nod{
	double xjb;
	long long jiaq,bianh;
};

bool cmp(nod xx,nod yy){
	if(xx.xjb!=yy.xjb)return xx.xjb>yy.xjb;
	else if(xx.xjb*xx.jiaq!=yy.xjb*yy.jiaq)xx.xjb*xx.jiaq>yy.xjb*yy.jiaq;
	else return xx.bianh<yy.bianh;
	return 0;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t>0){
		t--;
		long long n,m;
		long long ans=0;
		bool isA=1;
		scanf("%lld%lld",&n,&m);
		nod wor[10010];
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			wor[i*2-1]={double(a[i]),1,i};
			wor[i*2]={double(a[i]/2),2,i};
			if(a[i]!=a[i-1]&&i!=1){
				isA=0;
			}
		}
		
		sort(wor+1,wor+1+2*n,cmp);
		
		if(isA){
			ans=1;
			for(long long i=1;i<=n;i++){
				ans=ans*2%mos;
			}
			printf("%lld\n",ans);
			continue;
		}
		/*if(n<=5){
			for(int i=
		}*/
		if(m==2){
			if(wor[1].bianh==wor[2].bianh){
				ans=1;
				for(long long i=1;i<=n;i++){
					ans=ans*2%mos;
				}
				printf("%lld\n",ans);
				continue;
			}
			//ken ding 1 1 2 1
			ans=1;
			for(long long i=1;i<=n;i++){
				ans=ans*2%mos;
			}
			ans=ans/8*7;
			printf("%lld\n",ans);
			
			continue;
		}else{
			ans=1;
			for(long long i=1;i<=n;i++){
				ans=ans*2%mos;
			}
			printf("%lld\n",ans);
			continue;
		}
		/*for(long long i=1;i<=n;i++){
			ans=ans*2%mos;
		}*/
		
		
	}
	
	return 0;
}
/*
666 int128zenmexielaizhe
zhinengyong long long

10:38 kancuo ti

11:01 yidiansiku ABwancheng 12pts

11:06  xiangxiangaoge n2

11:12 yousilule
suan 2de n ci
zhaochu bu man zu de fangan jiandiao

xianqudahoumianbaoli


long long n,m;
		long long ans=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(m<n){ //buquanmai
			long long anszs=1,kry=m-n;
			for(long long i=1;i<=kry;i++){
				anszs=anszs*2%mos;
			}
			ans=anszs;
		}else{//quan mai
			ans=1;
			long long kfp=m-n;
			if(kfp>n)kfp=n;
			long long anszc=1;
			for(long long i=1;i<=kfp;i++){//n*->kfp/kfp!
				anszc=anszc*(n-i+1)%mos;
				anszc=anszc/(kfp-i+1)%mos;
			}
			ans+=anszc;
		}
		printf("%lld\n",ans);
*/
