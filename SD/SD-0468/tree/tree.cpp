//T3不会是重链剖分吧？！
//我懂了。找出最重子树，然后做加法。
//重链剖分忘了。昨晚刚学的。哈哈。
#include<bits/stdc++.h>
using namespace std;
const int N=20000;
int fa[N];
vector<int> son[N];
int siz[N];
int dep[N];
inline void read(int &a){
	int ans=0;
	char c=getchar();
	while(c>'9' || c<'0'){
		c=getchar();
	}
	while(c<='9' && c>='0'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	a=ans;
}
int n,m;
int dfs1(int fa,int u){
	//从树根向下遍历 找子树大小 
	dep[u]=dep[fa]+1;
	int ans=siz[u]=son[u].size();//记录子树大小 先记录儿子数量 
	for(auto v:son[u]){
		ans+=dfs1(u,v);
	}
	return siz[u]=ans;
}
long long cnt=0;
int heavy_son[N];
void dfs2(int u,int fa){
	//找重儿子 cnt+=重儿子子树大小+2
	int weight=0,heavy=0;
	for(auto v:son[u]){
		if(v==fa)continue;
		dfs2(v,u);
		if(weight<siz[v]){
			weight=siz[v];
			heavy_son[u]=v;
		}
	}
	return;
}
void dfs3(int u){//向下遍历 加权值
	int hs=heavy_son[u];
//	cout << "u=" << u << " hs=" << hs << endl; 
	if(dep[hs]==m+1){
		cnt++;
//		cout << "e" << endl;
		return;
	}
	cnt+=siz[hs];
//	cout << "u=" << u << " cnt +siz[" << hs << "]=" << siz[hs] << endl;
//	cout << "cnt_now=" << cnt << endl;
	dfs3(hs);
}
//找完重儿子了 然后呢？
//我们知道只有重儿子能够获得权值 所以我们直接找到所有重儿子 然后加上他们的子树大小 

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--){
		for(int i=1;i<=n;i++){
			fa[i]=0;
			son[i].resize(0);
			siz[i]=0;
			dep[i]=0;
			heavy_son[i]=0;
		} 
		read(n);
		read(m);
		for	(int i=2;i<=n;i++){
			int tmp=0;
			read(tmp);
			son[tmp].push_back(i);
			fa[i]=tmp;
		}
		int a=dfs1(0,1);
		for(int i=1;i<=n;i++){
			siz[i]++;
	//		cout << siz[i] << " ";
		}
	//	cout << endl;
		dfs2(1,0);
		heavy_son[0]=1;
		dfs3(1);
		cnt+=siz[1];
	//	cout << "cnt+=siz[1]=" << siz[1] << endl;
		cout << cnt << endl;
		cnt=0;
	}
	return 0;
} 
