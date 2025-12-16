#include<bits/stdc++.h>
using namespace std;
const int N = 8192;
const int M = 888;
struct road{
	int v,nxt;
}e[N];
int h[N],tot,deep[N],out[N],co[N],f[N],ans_tree[N],ans[N];bool vis[N],yes[N];
void add(int x,int y){
	e[++tot] = {y,h[x]};
	h[x] = tot;
}
int low_number(int x){
	if(x == 0){
		return 1;
	}else{
		return 0;
	}
}
int make(int x){
	if(out[x] == 0){
		return ans_tree[x];
	}
	int this_num = -1;
	for(int i = h[x]; i > 0; i = e[i].nxt){
		this_num = max(this_num, make(e[i].v) + 1);
	}
	ans_tree[x] = this_num;
	return this_num;
}
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

//	freopen("tree2.in","r",stdin);
	int t;
	cin>>t;
	while(t--){
		tot=0;
		memset(ans_tree,0,sizeof(ans_tree));
		memset(vis,false,sizeof(vis));
		memset(yes,false,sizeof(yes));
		memset(deep,0,sizeof(deep));
		memset(ans,0,sizeof(ans));
		memset(out,0,sizeof(out));
		memset(co,0,sizeof(co));
		memset(e,0,sizeof(e));
		memset(f,0,sizeof(f));
		memset(h,0,sizeof(h));
		int n,m;
		cin>>n>>m;
		for(int i = 2; i <= n; i++){
			int x;
			cin>>x;
			add(x,i);
			out[x] ++;
			f[i] = x;
		}
		if(m == 2){
			cout<<n + 1<<endl;
			continue;
		}
		queue<int> q;
		q.push(1);
		deep[1] = 0;
		while(!q.empty()){
			int x = q.front();
			q.pop();
			for(int i = h[x]; i > 0; i = e[i].nxt){
				deep[e[i].v] = deep[x]+1;
				q.push(e[i].v);
				co[e[i].v] = out[x];
			}
		}
		co[1] = 1;
		for(int i = 1; i <= n; i++){
			if(out[i] == 0 && ans_tree[i] == 0){
				int fi = f[i];
				int ijk = 0;
				for(int j = h[fi]; j > 0; j = e[j].nxt){
					ans_tree[e[j].v] = ijk;
					ijk++; 
				}
			}
		}
		queue<int> p;
		for(int i = 2; i <= n; i++){
			if(out[i] == 0){
				p.push(i);
			}
		}
		ans_tree[1] = make(1);
		int final_ans = 0;
		for(int i = 1; i <= n; i++){
			if(yes[i])continue;
			if(out[i] == 0){
				int fi = f[i];
				for(int j = h[fi]; j > 0; j = e[j].nxt){
					yes[e[j].v] = true;
					final_ans += low_number(ans_tree[e[j].v]);
				}
			}else{
				final_ans += ans_tree[i] + 1;
			}
		}
		cout<<final_ans<<endl;
	}
	return 0;
}
