#include <bits/stdc++.h>
using namespace std;
int t,n,m,fa[8080],siz[8080],f[2000000];
vector<int> son[8080];
vector<pair<int,long long> > dp[20];
int mex(long long x){
//	for(int i=0;i<n;i++)if(!((x>>i)&1))return i;
//	return n;
	x=(1ll<<(n+1))-1-x;
	x=x&-x;
	switch(x){
		case 1ll:{return 0;}
case 2ll:{return 1;}
case 4ll:{return 2;}
case 8ll:{return 3;}
case 16ll:{return 4;}
case 32ll:{return 5;}
case 64ll:{return 6;}
case 128ll:{return 7;}
case 256ll:{return 8;}
case 512ll:{return 9;}
case 1024ll:{return 10;}
case 2048ll:{return 11;}
case 4096ll:{return 12;}
case 8192ll:{return 13;}
case 16384ll:{return 14;}
case 32768ll:{return 15;}
case 65536ll:{return 16;}
case 131072ll:{return 17;}
case 262144ll:{return 18;}
case 524288ll:{return 19;}
case 1048576ll:{return 20;}
case 2097152ll:{return 21;}
case 4194304ll:{return 22;}
case 8388608ll:{return 23;}
case 16777216ll:{return 24;}
case 33554432ll:{return 25;}
case 67108864ll:{return 26;}
case 134217728ll:{return 27;}
case 268435456ll:{return 28;}
case 536870912ll:{return 29;}
case 1073741824ll:{return 30;}
case 2147483648ll:{return 31;}
case 4294967296ll:{return 32;}
case 8589934592ll:{return 33;}
case 17179869184ll:{return 34;}
case 34359738368ll:{return 35;}
case 68719476736ll:{return 36;}
case 137438953472ll:{return 37;}
case 274877906944ll:{return 38;}
case 549755813888ll:{return 39;}
case 1099511627776ll:{return 40;}
case 2199023255552ll:{return 41;}
case 4398046511104ll:{return 42;}
	}
	return 0;
}
void dfs(int x){
	siz[x]=1;
	for(int i:son[x]){
		dfs(i);
		siz[x]+=siz[i];
	}
	dp[x].clear();
	for(int i=0;i<n;i++)dp[x].push_back({0,(1ll<<i)});
	for(int i:son[x]){
		vector<pair<int,long long> > tmp=dp[x];
		dp[x].clear();
		for(int i=0;i<min(1048576ll,1ll<<n);i++)f[i]=-1;
		for(auto k:tmp){
			for(auto j:dp[i]){
				if((k.second|j.second)<=1048576)f[k.second|j.second]=max(f[k.second|j.second],k.first+j.first+mex(k.second|j.second));
				else dp[x].push_back({k.first+j.first+mex(k.second|j.second),k.second|j.second});
			}
		}
		for(int i=0;i<min(1048576ll,1ll<<n);i++)if(f[i]>=0)dp[x].push_back({f[i],i});
		tmp.clear();
		sort(dp[x].begin(),dp[x].end(),greater<pair<int,long long> >());
		for(int j=0;j<dp[x].size();j++){
			if(!j){
				tmp.push_back({dp[x][j].first-mex(dp[x][j].second),dp[x][j].second});
			}
			else if((dp[x][j].second|dp[x][j-1].second)!=dp[x][j-1].second){
				tmp.push_back({dp[x][j].first-mex(dp[x][j].second),dp[x][j].second});
			}
		}
		dp[x]=tmp;
	}
	for(int i=0;i<dp[x].size();i++){
		dp[x][i].first+=mex(dp[x][i].second);
//		cout<<x<<' '<<dp[x][i].first<<' ';
//		for(int i=0;i<n;i++) cout<<((dp[x][i].second>>i)&1);
//		cout<<'\n';
	}
}
int main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		dfs(1);
		sort(dp[1].begin(),dp[1].end(),greater<pair<int,long long> >());
		cout<<dp[1][0].first<<'\n';
		for(int i=1;i<=n;i++)son[i].clear();
		
	}
        







	return 0;

}

/*




暴力状压+树形 DP+乱搞 能过 ??? 分 


注意到它好像是个堆？

父节点的肯定要比子节点大 否则可以交换


2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

当然也可以用子树 转成序列问题

但是深度这个限制是用来干嘛的 保证复杂度?

8000 * 800 * 5 * log 

log 是啥，还是常数？


所以父节点一定是max(子节点)+1？

然后叶子节点 0


叶子节点不一定是 0 

 

 

Process exited after 0.7777 seconds with return value 3221226356

5
18 17
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 
18 17
1 2 2 3 3 3 3 3 3 6 5 5 7 8 7 11 14 
18 17
1 1 2 2 3 3 4 4 9 10 11 4 13 14 14 5 17
18 17
1 2 3 3 2 6 4 4 3 10 9 10 5 8 6 13 15 
18 17
1 1 2 4 1 4 1 7 5 10 5 11 6 12 5 15 3 
*/


