#include<iostream>
#include<vector>
#include<queue>
#include<bitset>
#include<cstring>
using namespace std;
const int maxn = 9000;
int T,n,m,p[maxn],ans,w[maxn],dep[maxn];
int maxsize,maxleaf;
struct Node{
	int w,rd,cd;
	vector<int> son; 
};
struct Task{
	int depth,node;
	bool friend operator < (Task a,Task b){
		return a.depth<b.depth;
	}
	Task(int d,int n):depth(d),node(n){}
};
priority_queue<Task> tasks;
vector<Node> nodes;
bitset<maxn> vis;
void getdepth(int now,int depth){
	dep[now]=depth;
	for(auto why:nodes[now].son){
		getdepth(why,depth+1);
	}
}
void filltreeup(int now,int n,int fa){
	if(now==0) return;
	if(!vis[now]) w[now]=n;
	//w[now]=max(n,w[now]);
	vis[now]=1;
	filltreeup(p[now],n+1,now);
}
void filltree(int now,int n,int fa){
	for(auto why:nodes[now].son){
		if(why==fa||vis[why]) continue;
		//if(why==fa||w[why]>n) continue;
		w[why]=n++;
		vis[why]=1;
	}
	if(!vis[now]) w[now]=n;
	vis[now]=1;
	if(now!=1) filltreeup(p[now],n+1,now);
}
void getans(int now){
	for(auto why:nodes[now].son) getans(why);
	if(nodes[now].rd==0&&w[now]!=0) return;
	ans+=w[now]+1;
}
int findmax(int now){
	if(vis[now]||now==1) return w[now];
	return findmax(p[now]);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	// 好想的树论，应该是蓝。
	// upd：毁了 做法假掉了 FK
	// upd：桌面上有cppreference 赞美山理。 
	while(T--){
		cin>>n>>m;
		ans=0;
		nodes.clear();
		nodes.resize(n+5);
		vis.reset();
		memset(w,0,sizeof(w));
		memset(dep,0,sizeof(dep));
		for(int i=2;i<=n;i++){
			cin>>p[i];
			nodes[p[i]].son.push_back(i);
			nodes[i].cd++;
			nodes[p[i]].rd++;
		}
		getdepth(1,0);
		for(int i=1;i<=n;i++){
			if(nodes[i].rd==0) tasks.push(Task(dep[i],i));
		}
		while(!tasks.empty()){
			Task a=tasks.top();
			tasks.pop();
			//cout<<"dbg "<<a.node<<" "<<findmax(a.node)<<endl;
			if(vis[a.node]) continue;
			vis[a.node]=1;
			w[a.node]=findmax(a.node);
			filltree(p[a.node],findmax(a.node)+1,a.node);
			//break;
		}
		//while(!tasks.empty()) tasks.pop();
		getans(1);
		cout<<ans<<endl;
	}
	return 0;
}

