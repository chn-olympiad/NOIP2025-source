#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007
#define N 100010
int t;
int n,m;
struct point{
	int to,next;
}q[N];
int head[N],cnt=-1,dp[N],ans;
void add(int u,int v){
	q[++cnt]=(point){v,head[u]};
	head[u]=cnt;
}
int main(){
	memset(head,-1,sizeof(head));
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			add(fa,i);
			add(i,fa);
		}
		printf("%d\n",n+1);
	}
	return 0;
} 
