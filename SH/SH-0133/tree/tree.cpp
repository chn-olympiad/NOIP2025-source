#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// 无缘省一TAT 

inline int qread(){
	int a=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)) a=(a<<3)+(a<<1)+c-'0',c=getchar();
	return a;
}

int n,m,fa[8010], depth[8010], child_cnt[8010];
ll ans;
vector<int> child[8010];

bool cmp(int a, int b){
	return child_cnt[a]>child_cnt[b];
}

// dfs求深度 
void dfs_dep(int u){
	child_cnt[u]=0;
	for(int v:child[u]){
		depth[v]=depth[u]+1;
		dfs_dep(v);
		child_cnt[u]+=child_cnt[v]+1;
	}
}


// 化树为链进行求解
// 返回本链到达的最低的节点
int stk[810], stk_sz, fill_num[8010]; 
int dfs_solve(int u, bool is_chain_top){
	stk[depth[u]]=u;
	
	if(child[u].size()==0){
		// 叶子节点
		if(is_chain_top){
			// 直接选择贡献给树
			// 贡献部分上传整个路径
			int f=0;
			int up_dep=depth[u]; 
			for(int i=depth[u]-1;i>=0;--i){
				if(fill_num[stk[i]]>f){
					f=fill_num[stk[i]];
					up_dep=i;
				}
				fill_num[stk[i]]++;
			}
			
//			cout<<u<<'x'<<up_dep<<' '<<depth[u]+(f==fill_num[u])<<endl;
			if(up_dep==depth[u]){
				ans++;
			}
			fill_num[u]=f;
			ans+=up_dep;
			
			
			return 0; 
		} else{
			return u;
		}
	}else if(child[u].size()==1){
		// 链上节点
		if(u==1){
			// 特判：完全贪心
			int max_child=dfs_solve(child[u][0],0);
			int max_depth=depth[max_child];
			int chain_len=max_depth-depth[u]+1;
			
			ans+=chain_len*(chain_len+1)/2;
			return 0;
		}else if(is_chain_top){
			// 如果链连续，则累加全部贡献 
			int max_child=dfs_solve(child[u][0],0);
			int max_depth=depth[max_child];
			int chain_len=max_depth-depth[u]+1;
			int k = max(0,chain_len-depth[u]); // 为本链贡献 
			
			// 该链在图上能直接拼接上方与下方 
			if(fill_num[fa[u]]==fill_num[max_child]){
				k=0;
				ans+=chain_len*(chain_len+1)/2;
				ans+=chain_len*depth[u];
			}else{
				ans+=(-k*k+(2*chain_len-2*depth[u]+1)*k+2*chain_len*depth[u])/2;
			}
			
			for(int i=0;i<depth[u];++i){
				fill_num[stk[i]]+=chain_len-k;
			}
			
			return 0;
		} else{
			return dfs_solve(child[u][0],0);
		}
	}else{
		// 分叉节点，自己是链的终点，儿子是子链的起点
		sort(child[u].begin(),child[u].end(),cmp);
		for(int v:child[u]){
			dfs_solve(v,1);
		} 
		if(is_chain_top){
			// 直接选择贡献给树
			ans+=depth[u];
			if(u!=1){
				
				int f=0;
				int up_dep=depth[u]; 
				for(int i=depth[u]-1;i>=0;--i){
					if(fill_num[stk[i]]>f){
						f=fill_num[stk[i]];
						up_dep=i;
					}
					fill_num[stk[i]]++;
				}
				
				ans+=up_dep;
				
				if(up_dep==depth[u]){
					ans++;
				}
			}
			return 0;
		}else{
			return u;
		}
	}
} 

void solve(){
	n=qread();
	m=qread();
	memset(fill_num,0,sizeof(fill_num));
	 
	for(int i=1;i<=n;++i) child[i].clear(); 
	for(int i=2;i<=n;++i) {
		cin>>fa[i];
		child[fa[i]].push_back(i);
	}
	depth[1]=0;
	dfs_dep(1);
	
//	cout<<"qwq";
//	for(int i=1;i<=n;++i) cout<<child_cnt[i]<<' ';
//			cout<<endl;
	ans=0;
	dfs_solve(1,1);
	ans++;
//	for(int i=1;i<=n;++i) cout<<fill_num[i]<<' ';
//	cout<<endl;
	cout<<ans<<endl;
}


int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	
	while(T--) solve();

	return 0;
}

