//T3 
#include<iostream>
#include<vector>
using namespace std;
const int si=8e3+10;
int n,m;
int fa[si];//父亲 
vector<int> son[si];//儿子 
int size[si];//子树大小
int an[si];//自己做根最大值 
int l[si];//重链长度
int s[si];//重儿子 
int ql[si];//奇链长度 
int qs[si];//奇儿子 
int cal(int p,int cnt){
	if(qs[p]==-1)return cnt;
	int re=cal(qs[p],cnt+1)+cnt;
	//if(p==6)cout<<re<<' '<<cnt<<'\n'; 
	for(auto u:son[p]){
		if(u==qs[p])continue;
		re+=max(an[u],size[u]*cnt);
	}return re;
}
void dfs(int p){
	s[p]=-1; 
	size[p]=l[p]=an[p]=1;
	for(auto u:son[p]){
		dfs(u);
		size[p]+=size[u];
		if(l[u]+1>l[p]){
			l[p]=l[u]+1;
			s[p]=u;
		}
	}
	qs[p]=-1,ql[p]=l[p];
	int ls=0;
	for(auto u:son[p]){
		if(u==s[p])continue;
		if(ql[u]+l[p]>ql[p]){
			ql[p]=ql[u]+l[p];
			qs[p]=u;
		}
		ls=max(ls,l[u]);
	} 
	//奇是重
	if(ls+ql[s[p]]+1>ql[p]){
		ql[p]=ls+ql[s[p]]+1;
		qs[p]=s[p];
	}
	if(son[p].size()==1){
		ql[p]=ql[son[p][0]]+1;
		qs[p]=s[p];
	}
	an[p]=cal(p,1);
} 
int mian(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		son[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		son[fa[i]].push_back(i);
	}dfs(1);
	//for(int i=1;i<=n;i++)
	//	printf("%d %d %d %d\n",i,qs[i],ql[i],an[i]);
	cout<<an[1]<<'\n';
	return 0;
}
int t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)mian();
	return 0;
}

/*
10:30 这是重链剖分吗
11:00 怎么实现......会做不会写
11:30 我不信了！我要跟它死磕到底！！！
12:00 奇链，昔涟。railway启动！！！ 
12:30 冲冲冲！！！debuging;
	  I feel tired. Who can help me? :( 
*/
