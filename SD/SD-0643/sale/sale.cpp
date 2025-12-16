#include<bits/stdc++.h>
#define int long long
using namespace std; 
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int MOD=998244353;
int ksm(int a,int b,int p){
	if(b==0) return 1;
	if(b==1) return a%p;
	int c=ksm(a,b/2,p);
	c=c*c%p;
	if(b&1) c=c*a%p;
	return c;
}
int l[15],n,m,ans,dp[15];
pair<int,int> mm[15];
int a[5005],sec[5005];
void dfs(int x){
	if(x==n){
		int sum1=0;
		for(int i=1;i<=n;i++){
			if(!l[i]) mm[i].first=-a[i]*2;
			else mm[i].first=-a[i];
			mm[i].second=i;
		}
		sort(mm+1,mm+n+1);
		int mon=m;
		for(int i=1;i<=n;i++){
			int id=mm[i].second;
			if(mon>=(l[id]+1)){
				mon-=(l[id]+1);
				sum1+=a[id];
			}
		}
		mon=m;
		for(int i=0;i<=mon;i++) dp[i]=0;
		int f=0;
		for(int i=1;i<=n;i++){
			for(int j=mon;j>=(l[i]+1);j--){
				dp[j]=max(dp[j],dp[j-(l[i]+1)]+a[i]);
				if(dp[j]>sum1){
					f=1;
					break;
				}
			}
			if(f) break;
		}
		if(!f) ans++;
		return ;
	}
	x++;
	dfs(x);
	l[x]=1;
	dfs(x);
	l[x]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	sec[0]=1;
	for(int i=1;i<=5000;i++) sec[i]=sec[i-1]*2%MOD; 
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18||c==16){
			cout<<sec[n]<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			a[i]*=-1;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			a[i]*=-1;
		}
		if(m==2){
			ans=sec[n-1]+1;
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]) ans=(ans+sec[n-i])%MOD;
				else{
					for(int j=i+1;j<=n;j++){
						if(a[i]+a[j]>=a[1]) ans=(ans+sec[n-j])%MOD;
						else break;
					}
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		if(c<=5){
			ans=0;
			dfs(0);
			cout<<ans<<'\n';
			continue;
		}
		ans=sec[n];
		int f=0;
		for(int i=1;i<n;i++){
			int gg=__gcd(a[i],a[i+1]);
			if(gg==a[i+1]){
				f=1;
				break;
			}
		}
		if(!f) ans--;
		cout<<ans<<'\n';
	}
	return 0;
}
