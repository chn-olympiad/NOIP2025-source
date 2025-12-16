#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#define ls p<<1
#define rs p<<1|1
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int INF=0x3f3f3f3f;
const int N=1e5+10,M=1e5+10;
const ll mod=1e9+7;
const double eps=1e-7;
inline int read(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}

int n,m;
int out[N];
int h[N],ne[N],e[N],idx;
int a[N];
void add(int a,int b){
	e[++idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
void solve(int u,int p){
	if(u==n+1)return;
	if(out[u]==0){
		a[u]=p;
		return;
	}
	int cnt=0;
	for(int i=h[u];i;i=ne[i]){
		int j=e[i];
		solve(j,cnt);
		cnt++;
	}
	int maxx=0;
	for(int i=h[u];i;i=ne[i]){
		if(a[e[i]])maxx=max(maxx,a[e[i]]);
	}
	a[u]=maxx+1;
}
int ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		memset(h,0,sizeof h);
		memset(a,0,sizeof a);
		idx=0;ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int u;scanf("%d",&u);
			out[u]++;
			add(u,i);
		}
		solve(1,0);
		for(int i=1;i<=n;i++){
//			printf("%d ",a[i]);
			if(!out[i]){
				if(a[i]==0)ans+=1;
			}
			else ans+=a[i]+1;
		}
		printf("%d\n",ans);
	}
	return 0;
}

