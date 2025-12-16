#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=10100,mod=998244353;
int c,t,n,m;
ll dp[maxn],cnt;
double a[maxn];
struct f{
	double zhi;
	int id;
	friend bool operator < (f q,f w){
		if(q.zhi==w.zhi){
			if(a[q.id]==a[w.id]) return q.id<w.id;
			return a[q.id]>a[w.id];
		}
		return q.zhi>w.zhi;
	} 
}b[maxn];
double vis[maxn];
void dfs(int step){
	if(step==n+1){
		ll sum=0,ans=0;
		for(int i=1;i<=n;i++){
			b[i].zhi=a[i]/vis[i];b[i].id=i;
//			printf("%.1f ",vis[i]);
		}
//		cout<<'\n';
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++){
//			cout<<b[i].zhi<<' '<<b[i].id<<endl;
			if(sum+vis[b[i].id]>m)continue;
			sum+=vis[b[i].id];
			ans+=a[b[i].id]; 
		}
//		cout<<ans<<' ';
		for(int i=1;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=vis[i];j--){
				if(dp[j]<dp[j-int(vis[i])]+a[i]){
					dp[j]=dp[j-int(vis[i])]+a[i];
				}
			}
		}
		for(int j=m;j>=0;j--){
			dp[m]=max(dp[m],dp[j]);
		}
//		cout<<dp[m]<<endl;
		if(dp[m]==ans){
			cnt++;
			if(cnt>mod) cnt-=mod;	
		}
//		exit(0	);
		return;
	}
	vis[step]=1;
	dfs(step+1);
	vis[step]=2;
	dfs(step+1);
}
ll kuai(int x,int y){
	if(y==0)return 1;
	ll p=kuai(x,y/2);
	if(y%2==0){
		return p*p%mod;
	}
	return p*p%mod*x%mod;
}
ll cc(int n,int m){
	return 1;
}
bool cmp(int x,int y){
	return x>y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool flag=0,flag1=0;
		cin>>n>>m;cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]){
				flag=1;
			}
			if(a[i]<=5e8){
				flag1=1;
			}
		}
		if(n<=10){
			dfs(1);
			cout<<cnt<<'\n';
		}
		else if(m==2*n-1){
			cout<<kuai(2,n)<<'\n';
		}
		else if(m==2*n-2){
			sort(a+1,a+n+1,cmp);
			ll sum=0,ans=0;
			for(int i=1;i<n;i++){
				b[i].zhi=a[i]/2;b[i].id=i;
				vis[i]=2;
	//			printf("%.1f ",vis[i]);
			}
			b[n].zhi=a[n],b[n].id=n;vis[n]=1;
	//		cout<<'\n';
			sort(b+1,b+n+1);
			for(int i=1;i<=n;i++){
	//			cout<<b[i].zhi<<' '<<b[i].id<<endl;
				if(sum+vis[b[i].id]>m)continue;
				sum+=vis[b[i].id];
				ans+=a[b[i].id]; 
			}
	//		cout<<ans<<' ';
			for(int i=1;i<=m;i++) dp[i]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=vis[i];j--){
					if(dp[j]<dp[j-int(vis[i])]+a[i]){
						dp[j]=dp[j-int(vis[i])]+a[i];
					}
				}
			}
			for(int j=m;j>=0;j--){
				dp[m]=max(dp[m],dp[j]);
			}
	//		cout<<dp[m]<<endl;
			if(dp[m]!=ans){
				cnt++;	
			}
			cout<<(kuai(2,n)-cnt+mod)%mod<<'\n';
	//		exit(0	);
		}
		else if(m==2){
			ll sum=0;
			sort(a+1,a+n+1,cmp);
			for(int i=2;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]>=a[1]&&a[i]>a[1]/2){
						cnt=(cnt+kuai(2,n-j))%mod;
					} 
				}
			}
			for(int i=1;i<=n;i++){
				if(a[i]<=a[1]/2){
					sum++;
				}
			}
			cout<<((kuai(2,sum)+kuai(2,n-1))%mod+cnt)%mod<<'\n';
		}
		else if(!flag){
			cout<<kuai(2,n)<<'\n';
		}
//		else if(!flag1){
//			cout<<(kuai(2,n)-cc(n,m-1)+1+mod)%mod<<'\n';
//		}
	}
	return 0;
}	
//8  4:
//1 1 1 1 1 1
