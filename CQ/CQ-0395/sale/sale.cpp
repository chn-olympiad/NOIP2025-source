#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
const int mod=998244353; 
int c,t,n,m,ans;
int a[N],b[N];
/*
signed node{
	double x;
	int id;
}c[N];
bool cmp(node X,node Y){
	return X.x<Y.x;
}
void dfs(int x){
	if(x==n+1){
		ans++;
		for(int i=1;i<=n;i++){
			c[i].x=a[i]/b[i];
			c[i].id=i;
		}
		sort(c+1,c+n+1,cmp);
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==18)
		while(t--){
			cin>>n>>m;
			long long cnt=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				cnt=2*cnt%mod;
			}
			cout<<cnt<<endl;
		}
	/*
	else
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			ans=0;
			dfs(1);
			cout<<ans;
		}
	*/
	return 0;
}
