#include<bits/stdc++.h>
using namespace std;
int a[5005];
const long long p=998244353;
int ans[5005];
int n,m;
struct node{
	int xian,yuan,id,qian;
}cun[5005];
bool cmp(node x,node y){
	if(x.xian==y.xian){
		if(x.yuan==y.yuan){
			return x.id<y.id;
		}
		return x.yuan>y.yuan;
	}
	return x.xian>y.xian;
}
long long chu1(){
	long long ans=1;
	for(int i=1;i<=n;i++){
		ans=(ans*2)%p;
	}
	return (ans-2)%p;
}
long long chu2(){
	long long ans=1;
	for(int i=1;i<=n;i++){
		ans=(ans*2)%p;
	}
	return ans%p;
}
long long dfs(int step){
	if(step>n){
		long long z=m;
		long long sum=0;
		long long dp[605]={0};
		for(int i=1;i<=n;i++){
			for(int j=m;j>=ans[i];j--){
				dp[j]=max(dp[j],dp[j-ans[i]]+a[i]);
			}
		}
		sum=dp[m];
		for(int i=1;i<=n;i++){
			cun[i].xian=a[i]/ans[i];
			cun[i].yuan=a[i];
			cun[i].qian=ans[i];
			cun[i].id=i;
		}
		sort(cun+1,cun+1+n,cmp);
		z=m;
		long long sum1=0;
		for(int i=1;i<=n;i++){
			if(z>=cun[i].qian){
				sum1+=cun[i].yuan;
				z-=cun[i].qian;
			}
		}
		if(sum1>=sum){
			return 1;
		}
		return 0;
	}
	long long sum=0;
	ans[step]=1;
	sum+=dfs(step+1);
	ans[step]=2;
	sum+=dfs(step+1);
	return sum; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		int flag=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1]){
				flag=0;
			}
		}
		sort(a+1,a+1+n);
		long long ans=1;
		if(n<=10){
			ans=dfs(1);
		}
		else if(flag){
			ans=chu2()%p;
		}
		else if(m==2){
			ans=chu1()%p;
		}
		else{
			ans=dfs(1);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
