#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<long,long>
#define fi first
#define se second
#define AFO 0
using namespace std;
const int Inf = 1<<30;
const int N = 8e3+5;
struct Node{
	int fa;
	int val;
	vector<int>son;
};
vector<Node>tree;
int T;
int n,m;
int son[N];
int fa[N];
int vis[N];
void find(int x){
	if(fa[x]==0)return;
	son[fa[x]]++;
	find(fa[x]);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(son,0,sizeof(son));
//		memset(d,0,sizeof(d));
		int sum=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			find(i);
		}
//		for(int i=1;i<=n;i++){
//			printf("%d ",son[i]);
//		}
//		printf("\n");
		if(m==2){
			for(int i=2;i<=n;i++){
				if(fa[i]==1){
					sum+=(son[i]+1);
				}
			}
			sum+=(son[1]+1);
			printf("%d\n",sum);			
		}
	}

	return AFO;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
