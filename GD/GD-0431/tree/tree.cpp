#include<iostream>
#include<cstring>
using namespace std;

int n, m, ans=0;
int last[8010];
int elen=0;
int a[8010];
bool b[8010][8010];

struct edge{
	int x, y, pre;
}e[8010];

void ins(int x, int y){
	e[++elen]=edge{x, y, last[x]};
	last[x]=elen;
}

int dfss(int x){
	int sum=0;
	b[x][a[x]]=true;
	for(int k=last[x]; k; k=e[k].pre){
		int y=e[k].y;
		sum+=dfss(y);
		for(int i=0; i<n; i++){
			b[x][i]|=b[y][i];
		} 
	}
	for(int i=0; i<n; i++){
		if(!b[x][i]){
			sum+=i;
			break;
		}
	}
	return sum;
}

void dfs(int k){
	if(k==n+1){
		for(int i=1; i<=n; i++){
			for(int j=0; j<n; j++){
				b[i][j]=false;
			}
		}
		ans=max(ans, dfss(1));
		return ;
	}
	for(int i=0; i<n; i++){
		a[k]=i;
		dfs(k+1);
	}
}

int main(){
	
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--){
		elen=0;
		memset(last, 0, sizeof(last));
		cin >> n >> m;
		for(int i=2; i<=n; i++){
			int x;
			cin >> x;
			ins(x, i);
		}
		dfs(1);
		cout << ans << '\n';
	}
	
	return 0;
}
