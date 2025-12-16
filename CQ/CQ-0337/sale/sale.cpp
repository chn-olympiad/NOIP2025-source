#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,ans,mi[5005],dp[10005],dp2[10005],arr[5005],px[1005];
unsigned long long mod=998244353;
int zt[1005];
bool cmp(int a,int b){
	if(arr[a]*zt[b]!=arr[b]*zt[a])return arr[a]*zt[b]>arr[b]*zt[a];
	if(arr[a]!=arr[b])return arr[a]>arr[b];
	return a<b;
	
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;++i){
			px[i]=zt[i];
		}
		sort(px+1,px+n+1,cmp);
		ll sy=m,zh=0,maxx=0;
		for(int i=1;i<=n;++i){
			if(sy>=zt[px[i]]){
				sy-=zt[px[i]];
				if(zt[px[i]]==1){
					zh=i;
				}
			}
			else{
				maxx=max(maxx,arr[px[i]]);
			} 
		}
		if(sy==1&&zh!=0&&maxx>arr[px[zh]])return ;
		ans++;
		return;
		
	}
	zt[x]=1;
	dfs(x+1);
	zt[x]=2;
	dfs(x+1);
	
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	mi[0]=1;
	for(ll i=1;i<=5000;++i){
		mi[i]=mi[i-1]*2;
		mi[i]%=mod;
		
	}
	
	while(t--){
		ans=0;
		cin>>n>>m;
		for(ll i=1;i<=n;++i){
			cin>>arr[i];
		}
		if(m==2){
			sort(arr+1,arr+n+1);
			for(int i=1;i<=n;++i){
				if(arr[i]<arr[n]&&arr[i]*2>arr[n])ans++;
				
			}
			//cout<<ans<<'\n';
			for(int i=2;i<n;++i){
				for(int j=i-1;j>=1;--j){
					if(arr[i]+arr[j]<arr[n]&&arr[i]*2>arr[n]){
						ans+=mi[j-1];
						ans%=mod;
					}
				}
			}
			cout<<(mi[n]-ans+mod)%mod<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
		
		//break;
	} 
}

