#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,T;
int fa[N],siz[N],dep[N],cnt[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		for(int i=0;i<=N;i++)dep[i]=810;
		memset(siz,0,sizeof(siz));
		cin>>n>>m;
		fa[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			siz[fa[i]]++;
		}
		cout<<n*(n+1)/2<<"\n";
	}
	return 0;
}
