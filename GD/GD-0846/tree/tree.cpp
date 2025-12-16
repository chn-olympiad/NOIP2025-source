#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+10;
int T,n,m;
int p[N],fa[N],b[N],Q[N];
queue<int > q;
vector<int > a[N],X[N];
int Find(int x){return fa[x]==x ? x : fa[x]=Find(fa[x]);}
void merge(int x,int y){fa[Find(x)]=Find(y);return ;}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) fa[i]=i;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			a[p[i]].push_back(i);
			X[i].push_back(p[i]);
			b[p[i]]++;
		}
		cout<<n*2-1<<endl;
	}
	return 0;
}
