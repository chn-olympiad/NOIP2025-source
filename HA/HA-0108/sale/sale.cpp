#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,b[5005],ans,ff;
long long a[5005];
struct node{
	long long a,b;double w;
}dp[5005];
bool cmp(node x,node y){
	return x.w>y.w;
}
void find(int tt,long long f,long long mo){
	if(tt>=n+1){
		if(mo<=m){
			ff=max(ff,f);
		}
	}else{
		find(tt+1,f+dp[tt].a,mo+dp[tt].b);
		find(tt+1,f,mo);
	}
}
void dfs(int tt){
	if(tt>=n+1){
		for(int i=1;i<=n;i++){
			dp[i].a=a[i];dp[i].b=b[i];dp[i].w=a[i]/b[i];
		}
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].a<<" ";
//		}cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].b<<" ";
//		}cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].w<<" ";
//		}
//		cout<<endl;cout<<endl;
		sort(dp+1,dp+n+1,cmp);
		ff=0;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].a<<" ";
//		}cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].b<<" ";
//		}cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<dp[i].w<<" ";
//		}
//		cout<<endl;
		long long fff=0,moo=0;
		find(1,fff,moo);//cout<<ff<<endl;
		long long ft=0,mm=m;
		for(int i=1;i<=n;i++){
			if(mm-dp[i].b>=0){
				mm-=dp[i].b;ft+=dp[i].a;
			}
		}
//		cout<<ft<<endl;
		if(ft==ff){
			ans++;ans%=998244353;
		}return;
	}else{
		b[tt]=1;
		dfs(tt+1);
		b[tt]=2;
		dfs(tt+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;long long sum=1;
			for(int i=1;i<=n;i++){
				sum*=2;sum%=998244353;
			}
			cout<<sum<<"\n";
		}return 0;
	}
	if(c>=0&&c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	if(c>=7&&c<=9){
		while(t--){
			cin>>n>>m;long long sum=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				if(i<n){
					sum*=2;sum%=998244353;
				}
			}
			sort(a+1,a+n+1);
			long long k=a[n]/2,nn=0;
			for(int i=1;i<n;i++){
				if(a[i]>=k){
					b[++nn]=a[i];
				}
			}
		}
	}
	return 0;
} 
