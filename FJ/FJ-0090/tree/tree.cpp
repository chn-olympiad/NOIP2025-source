#include<bits/stdc++.h>
#define X first
#define Y second
#define pii pair<int,int>
#define ll long long
using namespace std;
inline void dd(int &x){
	x=0;
	char ch=getchar();int ff=1;
	while(ch>'9'||ch<'0'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=ff;
}
const int N=8005;
int n,m,ans=0,sum=0,a[N];
vector<int> G[N];
bitset<105> S[N];
void dfs(int x,int fa){
	S[x]=0;
	S[x][a[x]]=1;
//	cout<<x<<"askl"<<endl;
	for(int y:G[x]){
//		cout<<x<<"asjk"<<y<<endl;
		if(y==fa) continue;
		dfs(y,x);
		S[x]|=S[y];
	}
	for(int i=0;i<=n+1;++i){
		if(S[x][i]==0){
//			cout<<x<<" "<<i<<endl;
			sum+=i;
			break;
		}
	}
}
void bl(int x){
	if(x==n+1){
		sum=0;
//		for(int i=1;i<=n;++i) cout<<a[i]<<" ";
//		cout<<endl;
		dfs(1,0);
//		cout<<sum<<endl;
//		exit(0);
		ans=max(sum,ans);
		return ;
	}
	for(int i=0;i<=n;++i){
		a[x]=i;
		bl(x+1);
	}
}
void solve(){
	dd(n),dd(m);
	ans=0;
	for(int i=1;i<=n;++i) G[i].clear();
	for(int i=2,x;i<=n;++i){
		dd(x);
		G[x].push_back(i);
	}
//	cout<<G[1].size()<<endl;
	bl(1);
	printf("%d\n",ans);
}
int T;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	dd(T);
	while(T--){
		solve();
	}
}
