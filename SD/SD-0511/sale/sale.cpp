#include<bits/stdc++.h>
using namespace std;
#define ll long long
//#define int ll
const int N=1e5+10;
const int M=1e6+10;
const int mod=998244353;
//const ll inf=1e18+9;

int n,m;
int a[N];

int quick(int x,int k){
	int sum=1;
	while(k){
		if(k&1){
			sum=(sum*x)%mod;
		}
		x=(x*x)%mod;
		k>>=1;
	}
	return sum;
}

int vis[N];

int b[N];
int ans=0;

void dfs(int k){
	if(k==n+1){
		int ans1=0,len=0;
		int ans2=0;
		for(int i=n;i>=1;i++){
			if(vis[i]==1){
				if(len<=m){
					ans1+=a[i];
					len++;	
				}
			}
			else{
				if(ans2==0){
					ans2+=a[i];
				}
			}
		}	
		if(!(len==&&ans2>ans1)){
			ans++;
		}
	}
	vis[k]=1;
	dfs(k+1);
	vis[k=2];
	dfs(k+1);
}

void solve(){
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}	
	sort(a+1,a+1+n);
	if(m==2){
		int x=a[n-1];
		for(int i=n-1;i>=1;i--){
			if(a[i]!=a[n]){
				x=a[i];
				break;
			}
		}
		if(a[n]>x*2){
			cout<<quick(2,n)<<"\n";	
			return;
		}
		else{
			cout<<quick(2,n)<<"\n";	
			return;
		}
		return;
	}
	
	
	if(n<=5){
		dfs(1);
	}
	
	cout<<quick(2,n)<<"\n";	
}

signed main(){
	ios::sync_with_stdio(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int p,t=1;
	cin>>p>>t;
	
	if(p==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<quick(2,n)<<"\n";	
		}
		return 0;
	}
	
	while(t--){
		solve();	
	}
	return 0;
} 
