#include <iostream>
#include <vector>
using namespace std;
// Last NOIP
// I love you
// Be happy forever
// I love MC
const int MAXN=8010;

int T;
int n,m;
int f[MAXN]; // f[i]<i
vector<int> p[MAXN];
int h[MAXN];
int size[MAXN],masz[MAXN];
int hson[MAXN];
int ans=0;

void dfs(int x){
	size[x]=1;
	masz[x]=0; // 最大子节点的子节点数量 
	hson[x]=0;
	int nxt;
	for (int i=0;i<p[x].size();i++){
		nxt=p[x][i];
		dfs(nxt);
		size[x]+=size[nxt];
		if (size[nxt]>size[hson[x]]){
			hson[x]=nxt;
		}
//		masz[x]=max(masz[x],masz[nxt]);
//		ans[x]=size[x]+1;
	}
}

void dfs2(int x){
	int nxt;
//	ans+=
	for (int i=0;i<p[x].size();i++){
		nxt=p[x][i];
		if (nxt==hson[x]) continue;
		
	}
}

int solve_1_2(int x){
	int nxt;
	for (int i=0;i<p[x].size();i++){
		nxt=p[x][i];
		
	}
}

void solve_m2(){
	int ret=0;
	int ma=0;
	int nxt;
	for (int i=0;i<p[1].size();i++){
		nxt=p[1][i];
		ret+=p[nxt].size()+2;
		if (p[nxt].size()==0) ret--;
		if (ma<p[nxt].size()){
			ma=p[nxt].size();
		}
	}
	ret+=ma+2;
	cout << ret << '\n';
}

// m==2 ACed, get 8pts 

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while (T--){
		ans=0; // 初始化 
		for (int i=0;i<MAXN;i++){p[i].clear();}
		cin >> n >> m;h[1]=0;
		for (int i=2;i<=n;i++){
			cin >> f[i];
			p[f[i]].push_back(i);
			h[i]=h[f[i]]+1;
		}
		dfs(1);
		if (m==2){
			solve_m2();
		}
	}
	
	return 0;
}
