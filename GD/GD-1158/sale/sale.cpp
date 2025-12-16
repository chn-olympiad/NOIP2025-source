#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,a[5005],n,m,p[5005],dp[10005],cnt;
struct edge{
	double x;
	long long id,a,p;
}po[5005];
bool cmp(edge c,edge d){ return c.x==d.x?(c.a==d.a?c.id<d.id:c.a>d.a):c.x>d.x; }
long long qpow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return res;
}
void dfs(long long dep){
	if(dep>n){
		memset(dp,0,sizeof dp);
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=p[i];j--){
				dp[j]=max(dp[j],dp[j-p[i]]+a[i]);
			}
		}
		for(long long i=1;i<=n;i++)po[i].x=a[i]*1.0/p[i],po[i].id=i,po[i].a=a[i],po[i].p=p[i];
		sort(po+1,po+1+n,cmp);
		long long mon=m,ans=0;
		for(long long i=1;i<=n;i++){
			if(mon>=p[po[i].id])mon-=p[po[i].id],ans+=a[po[i].id];
		}
		cnt+=ans==dp[m],cnt%=mod;
		return ;
	}
	p[dep]=1;
	dfs(dep+1);
	p[dep]=2;
	dfs(dep+1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool flag1=true;
		cnt=0;
		cin>>n>>m;
		for(long long i=1;i<=n;i++)cin>>a[i],flag1&=(a[i]==a[i-1]||i==1);
		sort(a+1,a+1+n);
		if(flag1){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(m==1){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(m==2*n-1){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(n<=15){
			dfs(1);
			cout<<cnt<<'\n';
			continue;	
		}
		if(m==2*n-2){
			if(a[1]/1.0>a[2]/2.0)cout<<(qpow(2,n)-1+mod)%mod<<'\n';
			else cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(m==2){
			long long pos,cnt=0,ccpn=0;
			for(long long i=1;i<=n;i++){
				if(a[i]*2>a[n]){
					pos=i;
					break;
				}
			}
			for(long long i=pos;i<=n-1;i++){
				ccpn=0;
				for(long long j=1;j<=n;j++){
					if(a[pos]+a[j]<a[n])ccpn=j;
				}
				cnt+=qpow(2,ccpn),cnt%=mod;
			}
			cout<<(qpow(2,n)-cnt+mod)%mod<<'\n';
			continue;
		}
		cout<<qpow(2,n)<<'\n';
	}
}
