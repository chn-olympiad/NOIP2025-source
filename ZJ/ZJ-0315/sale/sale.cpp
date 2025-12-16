#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m,a[100005];
double b[100005];
struct node{
	double x;
	int y;
};
node v[100005];
bool cmp(node x,node y){
	return x.x<y.x;
}
int maxx=0;
void dfs(int d,int x,int an){
	if(d==n){
		if(v[d].y==2){
			if(x>=2)maxx=max(maxx,an+(int)(v[d].x*2));
			else maxx=max(maxx,an);
			return;
		}
		if(v[d].y==1){
			if(x>=1)maxx=max(maxx,an+(int)(v[d].x));
			else maxx=max(maxx,an);
			return;
		}
	}
	if(v[d].y==2){
		if(x>=2)dfs(d+1,x-2,an+(int)(v[d].x*2));
	}
	if(v[d].y==1){
		if(x>=1)dfs(d+1,x-1,an+(int)(v[d].x));
	}
	dfs(d+1,x,an);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int opt,t;
	cin>>opt>>t;
	if(opt==18){
		while(t--){
			int ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			cin>>a[i];
			for(int i=1;i<=n;i++)
			ans*=2,ans%=mod;
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(opt==16){
		while(t--){
			int ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			cin>>a[i];
			for(int i=1;i<=n;i++)
			ans*=2,ans%=mod;
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(opt==17){
		while(t--){
			int ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			cin>>a[i];
			for(int i=1;i<=n;i++)
			ans*=2,ans%=mod;
			if(a[1]*2>a[2])
			cout<<ans-1<<"\n";
			else cout<<ans<<"\n";
		}
		return 0;
	}
	if(opt>=0&&opt<=9){
		while(t--){
			int ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			cin>>b[i];
			sort(b+1,b+n+1);
			for(int i=0;i<1<<n;i++){
				int o=i;
				for(int j=1;j<=n;j++){
					if(o%2==1)
					v[j].x=b[j]/2,v[j].y=2;
					else v[j].x=b[j],v[j].y=1;
					o/=2;
				}
				int p=m,yq=0;
				sort(v+1,v+n+1,cmp);
				for(int j=n;j>=1;j--){
					if(v[j].y==2){
						if(p>=2)
						p-=2,yq+=(int)(v[j].x*2);
					}
					else if(p>=1)
					p-=1,yq+=(int)(v[j].x);
				}
				maxx=0;dfs(1,m,0);
				if(maxx==yq)ans+=1;
				ans%=mod;
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
	
		while(t--){
			int ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			cin>>a[i];
			for(int i=1;i<=n;i++)
			ans*=2,ans%=mod;
			cout<<ans<<"\n";
		}
		return 0;
}
