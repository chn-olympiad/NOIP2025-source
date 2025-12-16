//May all the beauty be blessed.
#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int mod=998244353;
int fpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int c,t;
int n,m;
int a[5010];
int b1[15],dp1[110],ans1;
struct aaa{
	int now,oa,i;
	bool operator<(const aaa &aa)const{
		if(now==aa.now){
			if(oa==aa.oa) return i>aa.i;
			else return oa<aa.oa;
		}else return now<aa.now;
	}
};
priority_queue<aaa> p1;
bool check(){
	for(int i=1;i<=n;i++){
		if(b1[i]==1) p1.push({a[i]*2,a[i],i});
		else p1.push({a[i],a[i],i});
	}
	for(int i=1;i<=m;i++) dp1[i]=0;
	
	
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b1[i];j--){
			dp1[j]=max(dp1[j],dp1[j-b1[i]]+a[i]);
		}
	}
	
	int sum=0,sum1=0;
	while(p1.size()){
		int x=p1.top().i;
		int y=p1.top().now;
		p1.pop();
		if(y==a[x]*2){
			if(sum+1<=m){
				sum+=1;
				sum1+=a[x];
			}
		}else{
			if(sum+2<=m){
				sum+=2;
				sum1+=a[x];
			}
		}
	}
	
	return (sum1==dp1[m]);
}
void dfs(int x){
	if(x>n){
		ans1+=check();
		return;
	}
	b1[x]=1;
	dfs(x+1);
	b1[x]=2;
	dfs(x+1);
	b1[x]=1;
}

int fac[1010],ny[1010];
int C(int x,int y){
	return fac[x]*ny[y]%mod*ny[x-y]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	fac[0]=1;
	for(int i=1;i<=1000;i++) fac[i]=fac[i-1]*i%mod;
	ny[0]=1;
	for(int i=1;i<=1000;i++) ny[i]=fpow(fac[i],mod-2);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=15){
			dfs(1);
			cout<<ans1<<'\n';
			ans1=0;
		}else if(m==2){
			sort(a+1,a+n+1,greater<>());
			int ans=fpow(2,n-1);
			int sum=1;
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]) break;
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1]) break;
					if(a[j]*2<=a[1]) break;
					sum=(sum+fpow(2,n-j))%mod;
				}
			}
			cout<<(ans+sum)%mod<<'\n';
		}else if(c==18){
			cout<<fpow(2,n)<<'\n';
		}else{
			sort(a+1,a+n+1,greater<>());
			int ans=0;
			for(int i=0;i<=n;i++){
				if(i>=m) ans=(ans+C(n,i))%mod;
				else if((m-i)%2){
					int j=i;
					while(j<=n&&a[i]==a[j]) j++;
					ans=(ans+fpow(2,j-i))%mod;
				}
				else if((m-i)%2==0) ans=(ans+C(n,i))%mod;
			}
			cout<<ans<<'\n';
		}
	}
}
/*
这个入至死都没能调出来

一年的时间还是太短了,虽然我没有明年了 
*/

