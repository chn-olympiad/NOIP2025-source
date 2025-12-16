#include<bits/stdc++.h>
using namespace std;
pair<long long,long long>po[55];
long long mod=998244353,op[55],a[5005],l[5005],jc[5005],sum[5005];
long long n,m,anss=0;
void csh(){
	l[0]=1;
	sum[0]=1;
	for(long long i=1;i<=5001;i++){
		l[i]=(l[i-1]*i)%mod;
		sum[i]=(sum[i-1]*2)%mod;
		jc[i]=(jc[i-1]+sum[i])%mod;
	}
}
long long qow(long long x,long long f){
	long long ans=1;
	for(;f;){
		if(f&1){
			ans=(ans*x)%mod;
		}
		x=(x*x)%mod;
		f>>=1;
	}
	return ans;
}
long long C(long long n,long long m){
	return l[n]*qow((l[m]*l[n-m])%mod,mod-2)%mod;
}
void dfs(long long x){
	if(x==0){
		long long mm=m,summ=0,ans=0;
		for(int i=1;i<=n;i++)po[i].first=a[i]*(2/op[i]),po[i].second=i;
		sort(po+1,po+1+n);
		for(int i=1;i<=n/2;i++)swap(po[i],po[n-i+1]);
		long long sum=0,flag=0;
		for(int i=1;i<=n;i++){
			if(mm>=op[po[i].second]){
				mm-=op[po[i].second];
				sum+=a[po[i].second];
			}
		}
		for(long long i=0;i<(1<<n);i++){
			summ=0;
			long long df=m;
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1==1){
					df-=op[j];
					summ+=a[j];
				}
			}
			if(df>=0)ans=max(ans,summ);
		}
		//cout<<sum<<" "<<ans<<endl;
		if(sum==ans)anss++;
		return;
	}
	op[x]=1;
	dfs(x-1);
	op[x]=2;
	dfs(x-1);
}
void solve(){
	anss=0;
	scanf("%lld%lld",&n,&m);
	int flag=1,fg=1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(a[i]<=500000000)flag=0;
		if(i!=1)	
		if(a[i]!=a[i-1])fg=0;
	}
	
	sort(a+1,a+1+n);
	for(int i=1;i<=n/2;i++)swap(a[i],a[n-i+1]);
	if(n<=10){
		dfs(n);
		cout<<anss<<endl;
		return;
	}
	else if(m==2*n-2){
		if(a[n]*2>a[n-1])cout<<sum[n]-1<<endl;
		else cout<<sum[n];
	}
	else if(m==2*n-1){
		cout<<sum[n]<<endl;
	}
	else if(flag==1){
		cout<<sum[n]<<endl;
	}
	else if(fg==1){
		cout<<sum[n];
	}
	else if(m==2){
		long long ans=0;
		for(int i=2;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]>a[1]&&a[i]*2>a[1]){
					ans+=sum[n-j];
					ans%=mod;
				}
			}
		}
		cout<<(sum[n]-ans+mod)%mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	csh();
	int c,t;
	cin>>c>>t;
	//cout<<c<<" "<<t<<endl;
	for(;t--;)
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5
*/
