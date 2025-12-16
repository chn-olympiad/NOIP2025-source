#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=8005;
struct Node{int x,sum;};
int T,n,m,p[N],val[N],res=-1;
vector<int> son[N];
Node solve(int u){
	int ans=0, num=1<<val[u];
	for(int i=0;i<son[u].size();i++){
		int v=son[u][i];
		Node res=solve(v);
		ans+=res.sum;
		num|=res.x;
	}
	for(int i=0;i<=n;i++)
		if(((1<<i)&num)==0){ans+=i; break;}
	//if(son[u].size()==0)
	//	printf("num=%d ans=%d\n",num,ans);
	//if(val[1]==4&&val[2]==3&&val[3]==1&&val[4]==2&&val[5]==0&&val[6]==1&&val[7]==0)
	//	printf("u=%d: x=%d, ans=%d\n",u,num,ans);
	return (Node){num,ans};
}
void dfs(int d){
	if(d==n){
		//for(int i=1;i<=n;i++) printf("%d ",val[i]);
		//cout<<endl;
		int ans=solve(1).sum, x=solve(1).x;
		res=max(res, ans);
		return;
	}
	for(int i=0;i<n;i++){
		val[d+1]=i;
		dfs(d+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		res=-1;
		for(int i=1;i<=n;i++) son[i].clear();
		for(int i=2;i<=n;i++)
			cin>>p[i], son[p[i]].push_back(i);
		dfs(0);
		cout<<res<<"\n";
	}
	return 0;
} 
