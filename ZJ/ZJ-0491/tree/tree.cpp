#include<iostream>
#include<algorithm>
#include<vector>
#include<bitset>
#include<queue>
using namespace std;
int fa[8005],in[8005],tmp[8005],n,m;
bitset<8005> bit[8005],tbit[8005];
int dfs(int now){
	if(now>n){
		queue<int> q;
		for(int i = 1; i <= n; i++)
			for(int j = 0; j <= n; j++)
				tbit[i][j]=bit[i][j];
		for(int i = 1; i <= n; i++){
			tmp[i]=in[i];
			if(in[i]==0)
				q.push(i);
		}
		int ans=0;
		while(!q.empty()){
			int t=q.front();
			q.pop();
			int i = 0;
			for(; i <= n+1; i++)
				if(!tbit[t][i])
					break;
			ans+=i;
			for(int i = 0; i <= n; i++)
				bit[fa[t]][i]=bit[fa[t]][i]||bit[t][i];
			tmp[fa[t]]--;
			if(tmp[fa[t]]==0)q.push(fa[t]);
		}
//		cout << "ans=" << ans << endl;
		return ans;
	}
	int ans=0;
	for(int i = 0; i <= n; i++){
		bit[now][i]=1;
//		for(int j = 1; j <= now; j++)cout << ' ';
//		cout << i << endl;
		ans=max(ans,dfs(now+1));
		bit[now][i]=0;
	}
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2; i <= n; i++)
			cin >> fa[i],in[fa[i]]++;
		if(m==1){
			cout << n << '\n';
			continue;
		}
		cout << dfs(1) << '\n';
		for(int i = 1; i <= n; i++)
			fa[i]=in[i]=0;
	} 
	return 0;
}
