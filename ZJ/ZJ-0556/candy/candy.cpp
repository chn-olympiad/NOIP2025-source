#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100005,M=10005;
int n,m,a[N],b[N],f[M],pre[N];
void subtask(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			for(int k=0;k*a[i]<=j;k++){
				f[j]=max(f[j],f[j-k*a[i]]+k*2);
			}
		}
		for(int j=m;j>=b[i];j--){
			f[j]=max(f[j],f[j-b[i]]+1);
		}
	}
	cout<<f[m]<<"\n";
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		a[i]=x+y,b[i]=x;
	}
	if(n<=1e3&&m<=1e4){
		subtask();
		return 0;
	}
	int minn=1e9+10,ans=0;
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+b[i],minn=min(minn,a[i]);
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-pre[i])/minn*2);
	}
	cout<<ans<<"\n";
	return 0;
}
//!noip@Nov29,2025:dream
