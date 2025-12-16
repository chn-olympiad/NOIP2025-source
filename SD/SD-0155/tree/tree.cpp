#include <iostream>
#include <vector>
using namespace std;
int n,m;
vector<int> G[8005];
int a[10];
int ans=0,temp;
int dfs(int x){
//	siz[x]=1;
	int vis=1<<a[x];
	for(int to:G[x]){
		vis|=dfs(to);
	}
	for(int i=0;i<=n;i++){
		if(!(vis&(1<<i))){
			temp+=i;
			break;
		}
	}
	return vis;	
}

void shift(int i){
	for(int j=0;j<=n;j++){
		a[i]=j;
		if(i<n){
			shift(i+1);
		}else{
			temp=0;
			dfs(1);
			ans=max(ans,temp);
		}
	}
}
bool fir;
int t;
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	if(!fir){
		fir=1;
		cin >> t;
	}
	if(!t)return 0;
	for(int i=1;i<=n;i++){
		G[i].clear();
	}
	cin >> n >> m;
	for(int i=1;i<n;i++){
		int fa;
		cin >> fa;
		G[fa].push_back(i+1);
	}
	shift(1);
	cout << ans;
	t--;
	main();
	return 0;
}
