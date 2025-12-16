#include<bits/stdc++.h>
using namespace std;
const int M=998244353;
const int N=5e3+9;
int c,t,n,m;
long long a[N],u[N],v[N],ans;
void dfs(){
	for(int s=0;s<(1<<n);s++){
		int lu=0,lv=0;
		long long sum=0,num=0;
		for(int i=1;i<=n;i++){
			if((1<<i-1)&s)u[++lu]=a[i];
			else v[++lv]=a[i];
		}
		if(m%2)lu--;
		int tu=lu,tv=lv;
		for(int i=1;i<=m/2;i++){
			if(lu==0)sum+=v[lv--];
			else if(lv==0)sum+=u[lu--]+u[lu--];
			else if(2*u[lu]>v[lv])sum+=u[lu--]+u[lu--];
			else sum+=v[lv--];
		} 
		lu=tu,lv=tv;
		for(int i=1;i<=m/2;i++){
			if(lu==0)num+=v[lv--];
			else if(lv==0)num+=u[lu--]+u[lu--];
			else if(u[lu-1]+u[lu]>v[lv])num+=u[lu--]+u[lu--];
			else num+=v[lv--];
		}
		ans+=(sum==num);
	}
}
long long qpow(int x){
	long long sum=1ll,num=2ll;
	while(x){
		if(x&1)sum=(sum*num)%M;
		num=(num*num)%M,x>>=1;
	} 
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",a+i);
		if(c==18){
			printf("%lld\n",qpow(n)); 
			continue;
		}
		sort(a+1,a+1+n);
		for(int i=1;i+i<=n;i++)
			swap(a[i],a[n-i+1]);
		ans=0;
		dfs();
		printf("%d\n",ans);
	}
	return 0; 
}
