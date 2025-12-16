#include<bits/stdc++.h>
using namespace std;
long long n,m,nums[8005],val[805],vis[8005],tot[8005],maxdep;
long long maxx;
vector<int>son[8005];
void init(){
	cin>>n>>m;
	maxdep=maxx=0;
	memset(nums,0,sizeof(nums));memset(val,0,sizeof(val));
	memset(vis,0,sizeof(vis));memset(tot,0,sizeof(tot));
	for(int i=1;i<=n;i++){
		son[i].clear();son[i].push_back(0);
	}
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		nums[x]++;
		son[x].push_back(i);
	}
}

int dfs1(int x,int dep){
	maxdep=max(maxdep,dep);
	if(!nums[x])return 0;
	if(vis[x])return tot[x];
	vis[x]=1;
	tot[x]=nums[x];
	for(int i=1;i<=nums[x];i++)tot[x]+=dfs1(son[x][i],dep+1);
	return tot[x];
}
void dfs2(int x,int dep){
	if(dep==maxdep){
		long long ans=0,cnt=0;
		for(int i=dep;i>=1;i--){
			ans+=tot[val[i]]+1;
		}
		maxx=max(maxx,ans);
		return ;
	}
	val[dep]=x;
	for(int i=1;i<=nums[x];i++){
		dfs2(son[x][i],dep+1);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		init();
		dfs1(1,1);
		dfs2(1,1);
		long long ans=0;
		cout<<maxx<<"\n";
	}
	return 0;
}
/*
没招了老铁
想了个找最长链并把他的子树作为权值加起来
好像每个样例都会被卡一组
求你了给我点分吧
好像是考虑对于短链对其与长链的LCA到根节点的距离*短链子树提供的权值和他自己加入的权值的大小
但是我不会写
T2放掉了现在已经11点半了。。。
AFOed

T2拼了点分，希望T1能过啊……
12点半了，T4一点思路都没有。
今年就是最后一年了啊。想起来还是很恍惚。
不知道为什么，昨晚清醒的要命，一晚上没睡着，但是今天竟然不困。
希望自己现在还是困点好，越看越痛苦啊。。。whk也拉下了，OI也没学好唉唉
好想逃走啊……
昨天晚上两点多从酒店里出来散步，为什么没有那个时候直接跑呢？
不想AFO啊。
如果有神，请你告诉我，除了明天，我还能去到哪里？ 
再有什么矫情的话就留到游记里面写吧，再多想就心态-1了，而且已经写过很多了不是吗？
可能我不适合OI吧，希望大学再见/kel 


哦我游记还拖了好几天。。 


T1写了2.3k但是发现最劣还是能卡到nm。破防了，真的。 
大样例有点诡异了，无力对拍，求给分。 

11：27 
by:lain_yc
luogu:547760
 
upd:
开个long long
12:42 
 
好像T1有个优化
没时间了但是
而且没细想全都扫完一次之后没选出来是不是代表着全相等。 
*/
