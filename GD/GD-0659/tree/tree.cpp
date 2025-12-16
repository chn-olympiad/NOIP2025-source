#include<bits/stdc++.h>
using namespace std;
struct point{
	int f,ss,depth;
	vector<int>son;
}tree[10000];
long long ans1=0;
bool pd[100000];
void tj(const int a){
	tree[a].ss++;
	if(tree[a].f!=a&&tree[a].f!=0&&a!=0)tj(tree[a].f);
}
bool cmp(const int a,const int b){
	return tree[a].ss>tree[b].ss;
}
int dp(const int a){
	
	return tree[a].ss+1;
	if(tree[a].ss>0){
		int max1=0,sum=0;
		for(int i=0;i<tree[a].ss;i++){
			if(tree[tree[a].son[i]].ss>0){
				sum+=dp(tree[a].son[i]);
			}else{
				max1+=1;
			}
		}
		return tree[a].ss+1+dp(max1);
	}
	return 1;
}
int dfs(const int a){
	int v=1;
	if(tree[a].ss>0){
		for(int i=0;i<tree[a].ss;i++){
			if(tree[tree[a].son[i]].ss>0){
				ans1+=dfs(tree[a].son[i]);
			}else{
				v+=1;
			}
		}
	}
	return v;
}
int main(){
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int n,t;
	int m,sum=0,tmp,mxdp,mx;
	scanf("%d",&t);
	while(t--){
		mxdp=0; 
		mx=1;
		scanf("%d%d",&n,&m); 
		for(int i=1;i<=n;i++){
			tree[i]={1,0,1};
			pd[i]=0;
			
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&tmp);
			tree[i].f=tmp;
			pd[tmp]=1;
			tree[i].depth=tree[tmp].depth+1;
			mxdp=max(mxdp,tree[i].depth);
			//tree[tmp].son.push_back(i);
			tj(tree[i].f);
		}
		for(int i=1;i<=n;i++){
			if(!pd[i]){
				mx+=tree[i].depth;
			}
		}
		//ans1+=dfs(1);
		printf("%lld\n",pd(1));
		//ans1=0;
	}
	return 0;
} 
/*
本题思维：
观察到，树的价值为1<=i<=n的s_i之和，
s_i为结点i的子树中不存在的最小的非零整数 
贪心策略？
树型DP？
由于数据量达到了8000，推测做法复杂度为n^2 
树的高度最高为800，是否有提示？ 
！！！！每次选择最长链即可！ 
用O(nlogn)复杂度找到最优解法，最长链 
记得初始化 
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
