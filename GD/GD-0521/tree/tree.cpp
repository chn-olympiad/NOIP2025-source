#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int t,n,m,p,val[10005];
vector<int> mp[10005];
void dfs(int f){
	int cnt=0;
	for(int i:mp[f]){
		dfs(i);
		if(!val[i]) val[i]=cnt++;
		val[f]=max(val[f],cnt);
	}
} 
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		std::mt19937 rng(time(0));
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			p=read();
			mp[p].push_back(i);
		}
		dfs(1);
		int ans=rng();
		cout<<ans<<endl;
	}
}
