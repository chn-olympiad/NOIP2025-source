#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8011;
int n,m;
int dep[N],down[N];
vector<int> son[N];
bool cmp(int xx,int yy){
	return down[xx]>down[yy];
}
void init(int u){
	//cout<<u<<endl;
	down[u]=1;
	for(int i=0;i<son[u].size();i++){
		int v=son[u][i];
		init(v);
		dep[v]=dep[u]+1;
		down[u]=max(down[u],down[v]+1); 
	}
}
int ans,bro;
int val[N];
void dfs(int u){
	//cout<<u<<endl;
	if(son[u].size()==0){
	//	cout<<u<<" "<<bro<<" "<<val[bro]<<endl;
		if(!bro) {
			val[u]=0;
			ans++;
		}
		else val[u]=val[bro]+1;
	//	cout<<"val="<<val[u]<<endl;
		return ;
	}
	sort(son[u].begin(),son[u].end());
	bro=0;
	for(int i=0;i<son[u].size();i++){
		dfs(son[u][i]);
		bro=son[u][i];
		val[u]=max(val[u],val[son[u][i]]+1);
	}
	//	val[u]=val[son[u][son[u].size()-1]]+1;
	ans+=val[u]+1;
	// cout<<u<<" "<<val[u]<<endl;
}
int T;
int rval[15];
int rans,rsum;
bool rvis[15];
void rf(int u){
	rvis[rval[u]]=1;
	for(int i=0;i<son[u].size();i++) rf(son[u][i]);
}
void check(){
	rsum=0;
	for(int i=1;i<=n;i++){
		memset(rvis,0,sizeof(rvis));
		rf(i);
		for(int j=0;j<=n;j++){
			if(!rvis[j]) {
				rsum+=j;
				break;
			}
		}
	}
	rans=max(rans,rsum);
//	if(rval[1]==3&&rval)
}
void rdfs(int x){
	if(x==n+1){
	//	cout<<x<<endl;
		check();
		return ;
	}
	for(int i=0;i<=n;i++) {
		rval[x]=i;
		rdfs(x+1);
	}
}
void bf(){
//	cout<<"n="<<n<<endl;
	rdfs(1);
	cout<<rans<<endl;
	rans=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++) val[i]=0,son[i].clear(),down[i]=dep[i]=0;
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			son[x].push_back(i); 
		}
		if(n<=13){
			bf();
			continue;
		}
		init(1);
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
