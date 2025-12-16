#include<bits/stdc++.h>
#define int long long
#define gc getchar()
using namespace std;
constexpr int N=1e4+114;

int read(){
	int x=0,f=1;char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=gc;
	}while(isdigit(ch)){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=gc;
	}return x*f;
}
struct tree{
	int fa,val;
	bool sn;
}a[N];
int n,m,nb[N],cnt=0;
vector<int> e[N];
void dfs(int x){
	for(int j=0;j<e[x].size();j++){
		int ej=e[x][j];
		if(e[ej].empty()){
			if(a[ej].val==-1) a[ej].val=cnt++;
			return;
		}else{
			dfs(ej);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(),m=read();
		memset(nb,-1,sizeof(nb));
		
		for(int i=2,f;i<=n;i++){
			f=read();
			a[i].fa=f;
			a[i].sn=0;
			a[f].sn=1;
			nb[i]++;
			a[i].val=-1;
			e[f].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(nb[i]==0) a[i].val=0;
		}
		memset(e,0,sizeof(e));
		cout<<n*2-1<<endl;
	}
	return 0;
}







