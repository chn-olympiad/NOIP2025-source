//现在是10.31，我开始开T2
//w=1,2有啥用
//不会
//20pts吧
//T3 不看
//T4 是个啥
//纯暴力咋15分都没有
//5pts到手，强的可怕
//看看t2
//还是毫无头绪
//意思是，让我遍历2^n，以他的策略和dp进行比较
//20pts挺不错
//这个小R难道不会dp吗不是 
//性质A有啥用
//哦是不是就是2^n
//我试试，反正这么大也过不了 

//B又有啥用，5e8有什么深意吗 
//还有一个小时，写个对拍测t1吧
//不想写了
//看看t3
//又是mex，每次打mex的题都没对
//m=2咋搞 
//原来是dep=3...这里的深度不一样
//看到数据吓哭了 
//最后半小时了，感觉争不了了
//T1不对，T2暴力，T3不会暴力，T4暴力
//T3=0pts

//现在看啥都像dp
//T1暴力是多重背包，T2暴力是01背包，T4暴力是一个我好像看过的dp，T3看起来像树形dp 
 
#include<bits/stdc++.h>
using namespace std;
const int N=8005;

vector<int>G[N];
int T,n,m,dep[N],siz[N],ans;
int isleave[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	siz[u]=1;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(v==fa)continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
	if(G[u].size()==1)isleave[u]=1; 
}
void dfsagain(int u,int fa){
	bool flag=1;
	for(int i=0;i<G[u].size();i++){
		int v=G[u][i];
		if(v==fa)continue;
		if(isleave[v]!=1)flag=0;
	}
	if(flag==1)ans+=1+siz[u];
	else {
		int res=0;
		for(int i=0;i<G[u].size();i++){
			int v=G[u][i];
			if(v==fa)continue;
			dfsagain(v,u);
			res=max(res,siz[v]);
		}
		ans+=res+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		memset(dep,0,sizeof dep);
		memset(siz,0,sizeof siz);
		memset(isleave,0,sizeof isleave);
		for(int i=1;i<=8000;i++)G[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			G[i].push_back(p);
			G[p].push_back(i);
		}
		dfs(1,0);
		dfsagain(1,0);
		cout<<ans<<endl;
	}
	return 0;
}

