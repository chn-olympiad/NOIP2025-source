#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,p[1000000],f[20][962144],ok[20][962144],anss,aa[1000000],ls,bh[1000000];
vector<ll>ve[100005];
ll pd(ll x){
	for(int j=0;j<=n;j++){
		if((x&(1<<j))==0){
			return j;
		}
	}
	return n+1;
}
void dfs(ll x){
	bh[x]=(1<<(aa[x]));
	for(int v:ve[x]){
		dfs(v);
		bh[x]|=bh[v];
	}
	ls+=pd(bh[x]);
	return;
}
void ddfs(ll x){
	if(x>n){
		ls=0;
		dfs(1);
		anss=max(anss,ls);
//		cout<<"?";
		return;
	}
	for(int i=0;i<=n;i++){
		aa[x]=i;
		ddfs(x+1);
	}
}
void dddfs(ll x){
	if(x>n){
		ls=0;
		dfs(1);
		anss=max(anss,ls);
//		cout<<"?";
		return;
	}
	for(int i=0;i<=3;i++){
		aa[x]=i;
		dddfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(n<=7){
			for(int i=1;i<=n;i++){
				ve[i].clear();
			}
			for(int i=2;i<=n;i++){
				cin>>p[i];
				ve[p[i]].push_back(i);
			}
			anss=0;
			ddfs(1);
			cout<<anss<<"\n";
		}
		else{
			for(int i=1;i<=n;i++){
				ve[i].clear();
			}
			for(int i=2;i<=n;i++){
				cin>>p[i];
				ve[p[i]].push_back(i);
			}
			anss=0;
			dddfs(1);
			cout<<anss<<"\n";
		}
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
