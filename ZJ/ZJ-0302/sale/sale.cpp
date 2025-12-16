#include<bits/stdc++.h>
using namespace std;
const long long p=998244353;
const int MS=5e3+5;
int c,t,n,m,a[MS];

struct candy{
	int v,w;
}tem[MS];
long long dp[MS];
bool cmp(candy a,candy b){
	if(a.v/a.w==b.v/b.w)return a.v>b.v;
	return a.v/a.w>b.v/b.w;
}
bool check(int t){
	for(int i=1;i<=n;i++){
		tem[i].v=a[i];
		if(((t*2)>>i)&1)tem[i].w=2;
		else tem[i].w=1;
	}
	sort(tem+1,tem+n+1,cmp);
	long long rest=m,res=0,res2=0;
	for(int i=1;i<=n;i++){
		if(rest-tem[i].w>=0){
			rest-=tem[i].w;
			res+=tem[i].v;
			if(rest==0)break;
		}
	}
	for(int i=1;i<=m;i++)
		dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=tem[i].w;j--){
			dp[j]=max(dp[j],dp[j-tem[i].w]+tem[i].v);
		}
	}
	for(int i=1;i<=m;i++)
		res2=max(res2,dp[i]);
//	printf("%lld %lld\n",res,res2);
	return res==res2;
}
long long ksm(long long a,int idx){
	long long res=1;
	while(idx){
		if(idx&1)res=(res*a)%p;
		a=(a*a)%p;
		idx/=2;
	}
	return res;
}
/*
bool cmp2(int a,int b){
	return a>b;
}
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(c>=1&&c<=6){
			long long ans=0;
			for(int i=0;i<(1<<n);i++){
				if(check(i))ans++;
//				else printf("%d\n",i);
			}	
			printf("%lld\n",ans);
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			long long ans=ksm(2,n);
			sort(a+1,a+n+1);
/*			for(int j=n-1;j>=1;j--){
				int tar=a[j]-a[n];
				int pos=lower_bound(a+1,a+n+1,tar)-a-1;
//				printf("%d %d %d\n",j,tar,pos);
				if(pos==0)break;
				ans=(ans-(ksm(2,pos)-1)+p)%p;
			}
*/			int pos1=upper_bound(a+1,a+n+1,a[n]/2)-a;
//			printf("%d\n",pos1);
			for(int i=n-1;i>=pos1;i--){
				int tar=a[n]-a[i];
				int pos2=lower_bound(a+1,a+n+1,tar)-a-1;
				ans=(ans-1+p)%p;
				ans=(ans-(ksm(2,pos2)-1)+p)%p;
			}
			printf("%lld\n",ans);
		}
		if(c==16){
			printf("%lld\n",ksm(2,n));
		}
		if(c==17){
			long long ans=ksm(2,n);
			sort(a+1,a+n+1);
			if(a[1]!=a[2]&&a[1]*2>a[2]){
				ans=(ans+p-1)%p;
			}
			printf("%lld\n",ans);
		}
		if(c==18){
			printf("%lld\n",ksm(2,n));
		}
	}
	return 0;
}