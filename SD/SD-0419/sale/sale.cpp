#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int a[1000005];
int qpow(int a,int b){
	int base=a;
	int ans=1;
	while(b){
		if(b&1){
			ans*=base;
			ans%=mod;
		}
		b>>=1;
		base*=base;
		base%=mod;
	}
	return ans;
}
int n,m,c,t;
int r[1000005];
int dp[100];
int ans=0;
struct node{
	double s;
	int id;
}p[105];
bool cmp(node a1,node a2){
	if(a1.s==a2.s){
		if(r[a1.id]==r[a2.id]){
			return a1.id>a2.id;
		}
		return r[a1.id]>r[a2.id];
	}
	return a1.s>a2.s;
}
void dfs(int l){
	if(l==n){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=r[i];j--){
				dp[j]=max(dp[j],dp[j-r[i]]+a[i]);
			}
		}
		int q=dp[m];
		for(int i=1;i<=n;i++){
			p[i].s=double(a[i])/double(r[i]);
			p[i].id=i;
		}
		sort(p+1,p+n+1,cmp);
		int sum=0;
		int m1=m;
		for(int i=1;i<=n;i++){
			if(m1>=r[p[i].id]){
				m1-=r[p[i].id];
				sum+=a[p[i].id];
			}
		}
		if(sum==q){
			ans++; 
		}
		return;
	}
	l++;
	r[l]=1;
	dfs(l);
	r[l]=2;
	dfs(l);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool op=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[1]){
				op=0;
			}
		}
		if(op or m==2*n-1){
			cout<<qpow(2,n);
			continue; 
		}
		if(m==2*n-2){
			sort(a+1,a+n+1);
			if(a[1]<a[2] and a[1]>a[2]/2){
				cout<<qpow(2,n)-1<<endl;
			}
			else{
				cout<<qpow(2,n)<<endl;
			}
			continue;
		}
		if(n<=10){
			ans=0;
			memset(dp,0,sizeof(dp));
			dfs(0);
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1);
		if(m==2){
			ans=0;
			int max1=a[n];
			int k=max1/2;
			int j;
			for(int i=1;i<=n-1;i++){
				if(a[i]>k){
					bool fl=0;
					for(int j=n;j>=1;j--){
						if(a[j]<max1-a[i]){
							ans+=qpow(2,j);
							ans%=mod;
							fl=1;
							break;
						}
					}
					if(!fl)ans++;
				}
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<endl;
			continue;
		}
	}
} 

