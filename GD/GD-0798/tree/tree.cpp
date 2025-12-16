#include<bits/stdc++.h>
using namespace std;
const int N=8100;
int t,n,m,fa[N],a[N],ok[N],cnt,ans;
vector<int> to[N];
void calc(int k){
	ok[k]=1<<a[k];
	for(auto i:to[k])calc(i),ok[k]|=ok[i];
	for(int i=0;i<=n;i++)
		if(0==(ok[k]&(1<<i))){
			cnt+=i;break;
		}
}
void dfs(int k){
	if(k==n+1){cnt=0;
		calc(1);
		ans=max(ans,cnt);
//		if(cnt==24){
//			for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<cnt<<endl;
//		}
		return ;
	}
	for(int i=0;i<n;i++)
		a[k]=i,dfs(k+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
while(t--){
	cin>>n>>m;
	for(int i=1;i<=n;i++)to[i].clear();
	for(int i=2;i<=n;i++)cin>>fa[i],to[fa[i]].push_back(i);
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
	 
	return 0;
}
