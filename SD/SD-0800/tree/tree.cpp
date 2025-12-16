#include<bits/stdc++.h>
#define endl '\n'
typedef long long ll;
using namespace std;
const int N=1e6+10,MOD=1e9+7;
vector<int> t[N];
int val[N],f[N],n,m,big[N],x,zero;
int dfsbg(int u){
	int sz=1;
	for(int v:t[u]){
		sz+=dfsbg(v);
	}
	return big[u]=sz;
}
void dfs(int u){
	for(int v:t[u]){
		dfs(v);
	}
	val[u]=x;
	if(x==0) zero=u;
	x++;
}
bool cmp(int x,int y){
	return big[x]>big[y];
}
void solve(){
	memset(val,-1,sizeof val);
	memset(f,0,sizeof f);
	memset(big,0,sizeof big);
	queue<int> q;
	int n,m,ans1=0,ans2=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) t[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		t[x].push_back(i);
		f[i]=x;
	}
	dfsbg(1);
	//1)
	for(int i=1;i<=n;i++){
		if(t[i].empty()&&val[i]==-1){
			int tmp=0,flag=1;
			for(int j:t[f[i]]){
				if(!t[j].empty()){
					flag=0;
					continue;
				}
				val[j]=tmp;
				tmp++;
			}
			if(flag){
				val[f[i]]=tmp;
				q.push(f[f[i]]); 
			}else q.push(f[i]);
		}
	}
	while(!q.empty()){
		int u=q.front();q.pop();
		if(val[u]!=-1) continue;
		if(u==0) continue;
		for(int j:t[u]){
			val[u]=max(val[u],val[j]+1);
		}
		q.push(f[u]);
	}
	for(int i=1;i<=n;i++){
		if(t[i].empty()&&val[i]!=0) continue;
		ans1+=val[i]+1;
	}
	for(int i=1;i<=n;i++) cout<<val[i]<<" ";
	//2)
	memset(val,-1,sizeof val);
	for(int i=1;i<=n;i++){
		sort(t[i].begin(),t[i].end(),cmp);
	}
	x=0;
	zero=0;
	ans2=0;
	dfs(1);
	for(int i=zero;i;i=f[i]) ans2+=val[i]+1;
//	for(int i=1;i<=n;i++) cout<<val[i]<<" ";
	cout<<max(ans1,ans2)<<endl;
}
int main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--) solve();
	return 0;
}

