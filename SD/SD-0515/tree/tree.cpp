#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int N=8e3+10;
int T,n,m;
int fa[N],a[N];
bool lv[N],alv[N];
vector<int> t[N];
ll ans;

int dfs(int p){
	if(!alv[p]){
		int maxn=-1;
		for(int to:t[p]){
			if(lv[to]){
				a[to]=0;
				maxn=max(maxn,0);
			}else{
				maxn=max(maxn,dfs(to));
			}
		}
		a[p]=maxn+1;
		return a[p];
	}
	if(alv[p]){
		int maxn=0;
		for(int to:t[p]){
			a[to]=maxn;
			maxn++;
		}
		a[p]=maxn;
		return a[p];
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d", &T);
	while(T--){
		ans=0;
		memset(a,0,sizeof(a));
		memset(fa,0,sizeof(fa));
		memset(lv,0,sizeof(lv));
		memset(alv,0,sizeof(alv));
		for(int i=1;i<=n;i++){
			t[i].clear();
		}
		scanf("%d %d", &n, &m);
		for(int i=2;i<=n;i++){
			scanf("%d", fa+i);
			t[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(t[i].empty()){
				lv[i]=1;
			}
		}
		for(int i=1;i<=n;i++){
			if(!lv[i]){
				bool f=1;
				for(int to:t[i]){
					if(!lv[to]){
						f=0;break;
					}
				}
				alv[i]=f;
			}
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(a[i]>0&&!lv[i]){
				ans+=(ll)a[i]+1;
			}
			if(lv[i]&&a[i]==0){
				ans++;
			}
			//cout << ans << " ";
		}
		cout << ans << "\n";
		//for(int i=1;i<=n;i++){cout << a[i] << ' ';}cout << "\n";
		//for(int i=1;i<=n;i++){cout << lv[i] << ' ';}cout << "\n";
		//for(int i=1;i<=n;i++){cout << alv[i] << ' ';}cout << "\n";
	}
	return 0;
}
