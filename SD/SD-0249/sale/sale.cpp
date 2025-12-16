#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;//Áúlong 
int mod=998244353;
int a[1010011];
struct cd{
	int w,id;
	double wx;
}d[100101];
bool cmp(int a,int b){
	return a>b; 
}
bool cmp2(cd a,cd b){
	if(a.wx!=b.wx){
		return a.wx>b.wx;
	}
	else if(a.w!=b.w){
		return a.w>b.w;
	}
	else{
		return a.id<b.id;
	}
}
bool cmp3(cd a,cd b){
	return a.id<b.id;
}
int fz[1010101],ans;
int dp[101];
int n,m,mnow;
void dfs(int x){
	if(x>n){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=fz[i];j--){
				dp[j]=max(dp[j],dp[j-fz[i]]+a[i]);
			}
		}
		sort(d+1,d+n+1,cmp3);
		for(int i=1;i<=n;i++){
			d[i].wx=a[i]*1.0/fz[i];
		}
		sort(d+1,d+n+1,cmp2);
		mnow=m;
	//	cout<<dp[m]<<" ";
		int ax=0;
		for(int i=1;i<=n;i++){
	//		cout<<" "<<fz[i]<<" "<<mnow<<" ";
			if(mnow>=fz[d[i].id]){
				mnow-=fz[d[i].id];
				ax+=d[i].w;
			}
		}
	//	cout<<ax<<endl;
		if(ax==dp[m]){
			ans++;
		}
		return;
	}
	fz[x]=1;
	dfs(x+1);
	fz[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i].w=a[i];
			d[i].id=i;
		}
		if(c<=5){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		if(c==18||m==2*n-1){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(m==2*n-2){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			if(a[n]*2>a[n-1]){
				ans--;
			}
			cout<<(ans+mod)%mod<<endl;
			continue;
		}
		if(m==2){
			int s2=a[1]/2;
			int dys2=0;
			for(int i=1;i<=n;i++){
				if(a[i]>s2){
					dys2++;
				}
			}
			dys2--;
			long long ans1=1,ans2=dys2;
			for(int i=1;i<=n;i++){
				ans1*=2;
				ans1%=mod;
			}
			for(int i=1;i<n-dys2;i++){
				ans2*=2;
				ans2%=mod;
			}
			cout<<(ans1-ans2+mod)%mod<<endl;
			continue;
		}
	}
	return 0;
}
