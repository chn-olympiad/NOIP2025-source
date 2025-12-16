#include <bits/stdc++.h>
#define int long long
#define FRE
using namespace std;
int read(){
	int t1=0,t2=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')t2=-1;
		c=getchar();
	} while(c>='0' && c<='9')t1=t1*10+c-'0',c=getchar();
	return t1*t2;
}
const int N=80050;
int n,m,a[N],ans=0,temp=0;
vector<int> G[N];
int dfs(int x){
	int sum=0;
	for(auto i:G[x]){ 
		sum=max(sum,dfs(i));
	}
	if(a[x]==sum)sum++;
	temp+=sum;
	return sum;
}
void build(int x){
	if(x>n){temp=0;dfs(1);ans=max(ans,temp);return;}
	for(int i=0;i<=n;i++){
		a[x]=i;
		build(x+1);
	}return;
}
signed main(){
	#ifdef FRE
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#endif
	int T;T=read();
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++)G[i].clear();
		n=read();m=read();
		for(int i=2;i<=n;i++){
			int t;t=read();
			G[t].push_back(i);
		}
		build(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
