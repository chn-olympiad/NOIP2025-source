#include<bits/stdc++.h>
using namespace std;
const int N=10005;
int a[N],so[N],n,m,fa[N];
vector<int>e[N];
int ans;
bool f[N];
void bj(int x){
    f[a[x]]=1;
	if(e[x].size()==0)return ;
	for(int i=0;i<e[x].size();i++){
		f[a[e[x][i]]]=1;
		bj(e[x][i]);
	}
}
int qh(int x){
    if(e[x].size()==0){
    	if(a[x]==0)return 1;
    	else return 0;
	}
	int sum=0;
	for(int i=0;i<=n;i++)f[i]=0;
	
	for(int i=0;i<e[x].size();i++)sum+=qh(e[x][i]);
	bj(x);
	for(int i=0;i<=so[x]+1;i++){
		if(!f[i]){
			sum+=i;
			return sum;
		}
	}
}
void dfs(int x){
	if(x>=n+1){
		for(int i=0;i<=n;i++)f[i]=0;
		ans=max(ans,qh(1));
		return ;
	}
	for(int i=0;i<=so[fa[x]];i++){
		a[x]=i;
		dfs(x+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			e[i].clear();
			so[i]=0;
		}
		for(int i=2,x;i<=n;i++){
			cin>>x;
			fa[i]=x;
			e[x].push_back(i);
			so[x]++;
		}
		fa[1]=1;
		for(int i=n;i>=1;i--){
			for(int j=0;j<e[i].size();j++){
				so[i]+=so[e[i][j]];
			}
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
