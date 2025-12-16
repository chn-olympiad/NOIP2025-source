#include<bits/stdc++.h>
#define psb push_back
#define ll long long
using namespace std;
const int N=44;
int T,n,m,ans;
bool b[N];
int a[N],p[N],col[N];
vector<int> ma[N];
void dfs2(int x,int fa){
	col[a[x]]=1;
	for(int y:ma[x]){
		if(y==fa) continue;
		dfs2(y,x);
	}
}
int check(){
	int sum=0;
	for(int i=1;i<=n;i++){
		memset(col,0,sizeof(col));
		dfs2(i,p[i]);
		for(int j=0;j<=n;j++){
			if(col[j]==0) {
				sum+=j;
				break;
			}
		}
	}
	return sum;
}
void dfs1(int x){
	if(x>n){
		ans=max(ans,check());
	}else{
		for(int i=0;i<n;i++){
//			if(b[i]==false) continue;
//			b[i]=false;
			a[x]=i;
			dfs1(x+1);
//			b[i]=true;
		}
	}
}
void init(){
	ans=0;
	memset(b,true,sizeof(b));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		init();
		cin>>n>>m;
		for(int i=2,pi;i<=n;i++){
			cin>>pi;
			if(i==1) continue;
			ma[i].psb(pi);
			ma[pi].psb(i);
			p[i]=pi;
		}
		dfs1(1);
		cout<<ans<<"\n";
	}
	return 0;
}
