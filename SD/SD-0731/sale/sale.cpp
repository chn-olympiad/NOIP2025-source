#include<bits/stdc++.h>
using namespace std;
#define bug cout<<"...here..."<<endl;
#define int long long
int n,m,a[5005],c,t,ans,dp[15][30],Ans;
const int mod=998244353;
priority_queue<pair<double,int> > q;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void fun(int now){
//	if(!(now&1)) return;
//	cout<<++cnt<<' ';
	for(int i=1;i<=n;++i){
		for(int j=1;j<=m;++j){
			dp[i][j]=0;
		}
	}
	dp[0][0]=0;
	for(int i=1;i<=n;++i){
		for(int j=0;j<=m;++j){
			dp[i][j]=dp[i-1][j];
			if(j-1>=((now>>(i-1))&1)){
				dp[i][j]=max(dp[i][j],dp[i-1][j-1-((now>>(i-1))&1)]+a[i]);
			}
		}
	}
	int ans=0;
	for(int j=0;j<=m;++j) ans=max(dp[n][j],ans);
//	cout<<now<<' ';
	for(int i=1;i<=n;++i){
		if((now>>(i-1))&1){
			q.push({0.5*a[i],2});
		}
		else q.push({1.0*a[i],1});
	}
	int tmp=m,res=0;
	while(!q.empty()){
		double p=q.top().first;
		int pp=q.top().second;
		q.pop();
		if(pp>tmp) continue;
		else{
			tmp-=pp;
			res+=p*pp;
		}
	}
//	cout<<ans<<' ';
//	cout<<res<<'\n';
	Ans+=(res>=ans);
}
void dfs(int x,int now){
	if(x>n){
		fun(now);
		return;
	}
	dfs(x+1,now);
	now|=(1<<(x-1));
	dfs(x+1,now);
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		Ans=0;
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>1){
				flag=1;
			}
		}
		if(!flag){
			cout<<qpow(2,n)%mod<<'\n';
			continue;
		}
		if(n<=10){
			dfs(1,0);
			cout<<Ans<<'\n';
			continue;
		}
		if(m==2*n-1){
			cout<<qpow(2,n)%mod<<'\n';
			continue;
		}
		if(m==2){
			int cnt=0;
			Ans+=qpow(2,n-1);
			sort(a+1,a+n+1,greater<int>());
			double tmp=a[1]*0.5;
			for(int i=2;i<n;i++){
				if(a[i]>tmp) continue;
				int j;
				for(j=i+1;j<=n;j++){
					if(a[i]+a[j]<=a[1]) break;
				}
				int len=n-j+1;
				Ans=(Ans+qpow(2,len))%mod;
			}
//			cout<<Ans<<' ';
			for(int i=2;i<n;i++){
				if(a[i]<=tmp) break;
				int j;
				for(j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1]){
						j--;
						break;
					}
				}
				Ans=(Ans+qpow(2,j-i)-1)%mod;
			}
			cout<<Ans+1<<'\n';
			continue;
		}
		if(m==2*n-2){
			int minn=2147483647,sum=0;
			for(int i=1;i<=n;i++){
				minn=min(minn,a[i]);
				sum+=a[i];
			}
			sum-=minn;
			for(int i=1;i<=n;++i){
				for(int j=1;j<=n;++j){
					if(i==j) continue;
					q.push({0.5*a[i],2});
				}
				q.push({1.0*a[i],1});
				int ans=0;
				int tmp=m,res=0;
				while(!q.empty()){
					double p=q.top().first;
					int pp=q.top().second;
					q.pop();
					if(pp>tmp) continue;
					else{
						tmp-=pp;
						res+=p*pp;
					}
				}
				Ans+=(sum<=res);
			}
			cout<<Ans<<'\n';
		}cout<<qpow(2,n)%mod<<'\n';
			continue;
	}
	return 0;
}
/*
luogu uid:1188369

100+[20,28]+[0,8]+0=[120,136] (12:32)

How T2? 

te shu xing zhi tiao bu chu lai
*/
