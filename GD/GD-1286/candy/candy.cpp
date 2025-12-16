#include<algorithm>
#include<iostream>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll a[N],b[N],ans,m;
bool vis[N];
void dfs(long long s,long long num){
	bool c=0;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			if(a[i]+s<=m){
				vis[i]=1;
				dfs(s+a[i],num+1);
				vis[i]=0;
				c=1;
			}
		}
		else{
			if(b[i]+s<=m){
				vis[i]=0;
				dfs(s+b[i],num+1);
				vis[i]=1;
				c=1;
			}
		}
	}
	if(!c){
		ans=max(ans,num);
		return;
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	dfs(0,0);
	printf("%lld",ans);
	return 0;
}
//!noip@Nov29,2025:dream
