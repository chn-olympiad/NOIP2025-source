#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[6000];
int w[6000],ans=0;
int dp[20][20];
struct X{
	int ai,i;
	friend bool operator < (X A,X B){
		if(A.ai==B.ai) return A.i>B.i;
		return A.ai<B.ai;
	}
};
bool cmp(X A,X B){
	if(A.ai==B.ai) return A.i<B.i;
	return A.ai<B.ai;
}
void dfs(int now){
	if(now>n){
		priority_queue<pair<double,int> >q;
		for(int i=1;i<=n;i++) q.push({1.0*a[i]/w[i],i});
		int M=m,res=0;
		priority_queue <X> q2;
		while(q.size() && M>0){
			double lst=q.top().first;
			while(q.size() && q.top().first==lst) q2.push({a[q.top().second],q.top().second}),q.pop();
			while(q2.size() && M>0){
				if(M-w[q2.top().i]>=0) M-=w[q2.top().i],res+=a[q2.top().i];
				q2.pop();
			} 
		}
		
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				if(j+w[i]<=m) dp[i][j]=max(dp[i][j],dp[i-1][j+w[i]]+a[i]);
			}
		}
		int res2=0;
		for(int i=0;i<=m;i++) res2=max(dp[n][i],res2);
		
		if(res==res2) ans++;
		
		//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
		//cout<<" : "<<res<<" "<<res2<<"\n";
		
		return;
	}
	w[now]=1;dfs(now+1);
	w[now]=2;dfs(now+1);
}
const int mod=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b%2) ans=(ans*a)%mod;
		b/=2;
		a=(a*a)%mod;
	}
	return ans%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=6){
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}else if(c==18) cout<<ksm(2,n)<<"\n";
		else if(c<=9){
			X b[400];int bck[400];
			for(int i=1;i<=n;i++) b[i].ai=a[i],b[i].i=i;
			sort(b+1,b+1+n,cmp);
			
			int ans=0;
			for(int fst=1;fst<=n;fst++){
				for(int sed=fst+1;sed<=n;sed++){
					int j=1;
					while(b[j].i==fst || b[j].i==sed) j++;
					if(1.0*b[j].ai/2<1.0*max(a[fst],a[sed]) && b[j].ai>a[fst]+a[sed]){
						int res=1;
						for(int i=1;i<=n;i++){
							if(i==fst || i==sed || i==b[j].i) continue;
							if(a[i]<min(a[fst],a[sed])||(a[i]==min(a[fst],a[sed])&&i>fst && i>sed)) res=(res*2)%mod;
						}
						ans=(ans+res)%mod;
					}
				}
			}
			cout<<(ksm(2,n)+mod-ans)%mod<<"\n";
		}
	}
	return 0;
} 
