#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n,m,a[5001],t[5001],w[5001],ans;
long long f[5001];
bool cmp(int x,int y){
	if(2*a[x]/w[x]!=2*a[y]/w[y])	return 2*a[x]/w[x]>2*a[y]/w[y];
	return w[x]>w[y];
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			t[i]=i;
		}
		sort(t+1,t+n+1,cmp);
		int M=m;
		long long sum=0;
		for(int i=1;i<=n;i++){
			if(M>=w[t[i]]){
				M-=w[t[i]];
				sum+=a[t[i]];
			}
		}
		for(int i=0;i<=m;i++){
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		for(int i=0;i<=m;i++){
			if(f[i]>sum)	return;
		}
		ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,x,sum;
	scanf("%*d%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		sum=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			sum=(sum<<1)%mod;
		}
		if(n==1){
			puts("2");
			continue;
		}
		if(n<=10){
			ans=0;
			dfs(1);
			printf("%d\n",ans);
			continue;
		}
		if(m==2){
			int cnt=0;
			sort(a+1,a+n+1);
			for(int i=1;i<n;i++){
				x=*lower_bound(a+1,a+n+1,a[i]+1);
				if(a[i]<<1>x)	cnt++;
			}
			for(int i=1;i<n;i++){
				for(int j=i+1;j<n && a[i]+a[j]<a[n];j++){
					x=*lower_bound(a+1,a+n+1,a[i]+a[j]+1);
					cnt+=(a[j]<<1>x);
				}
			}
			printf("%d\n",(sum-cnt+mod)%mod);
			continue;
		}
		printf("%d\n",sum);
	}
	return 0;
}
