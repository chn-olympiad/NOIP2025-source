#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e3+1e1;
const long long mod=998244353;
long long T;
long long n,m;
long long a[maxn];
long long base[maxn];
long long f[maxn];
long long c[maxn][maxn];
long long opt;
long long ans;
void init(){
	memset(f,0,sizeof f);
	memset(a,0,sizeof a);
	ans=0;
}
long long find(long long i){
	long long p;
	if(a[i]%2==0){
		p=lower_bound(a+1,a+i+1,a[i]/2)-a;
	}
	else{
		p=upper_bound(a+1,a+i+1,a[i]/2)-a;
		p--;
	}
	return p;
}
void work1(){
	ans=(ans+base[n-1])%mod;
	long long cnt=0;
	for(long long i=1;i<n;i++){
		for(long long j=i+1;j<n;j++){
			if(a[i]+a[j]>=a[n]){
				cnt++;
			}
		}
	}
	if(cnt==0){
		for(long long i=n;i<=n;i++){
		//	f[i]=(f[i]+base[i-1])%mod;
			long long p=find(i);
			f[i]=(f[i]+base[p])%mod;
			ans=(ans+f[i])%mod;
		}
	}
	else{
		ans=(ans+cnt*base[n-2-1])%mod;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&opt,&T);
	base[0]=1;
	for(long long i=1;i<maxn;i++)
		base[i]=(base[i-1]*2)%mod;
	for(long long i=0;i<maxn;i++) c[i][0]=1;
	for(long long i=1;i<maxn;i++)
		for(long long j=1;j<maxn;j++)
			c[i][j]=c[i-1][j]+c[i-1][j-1];
	while(T--){
		init();
		scanf("%d%d",&n,&m);
		for(long long i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+n+1);
		if(opt==18||m==1){
			printf("%d\n",base[n]);
			continue;
		}
		if(m==2){
			work1();
			continue;
		}
		for(long long i=1;i<=n;i++){
			f[i]=f[i-1];
			if(2*i<=m){
				f[i]=base[i];
				continue;
			}
			long long p=find(i);
			long long sum=(i-1)-(p+1)+1;
			for(long long j=0;j<=m-2;j++){
				f[i]=(f[i]+c[sum][j])%mod;
			}
			//cout<<sum<<endl;
		}
		for(long long i=1;i<=n;i++) ans=(ans+f[i])%mod;
		printf("%lld\n",f[n]);
	}
	return 0;
}
