#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lbt(x) (x&(-x))
#define F first
#define S second
#define psb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define lbd lower_bound
#define endl '\n'

/*
.-.-.

.... / ..
..--..

...-.-
*/

const int mx=5e3+5;
int t,n,m,s,a[mx];
vector<int>v[mx];

void dfs(int x){
	a[x]=0;
	for(int i:v[x]){
		dfs(i);
		a[x]=max(a[x],a[i]);
	}
	if(!a[x]) a[x]=v[x].size()-1,s-=max((int)v[x].size()-1,0);
	a[x]++;
	s+=a[x]+1;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) v[i].clear();
		for(int x,i=2;i<=n;i++){
			cin>>x;
			v[x].psb(i);
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		s=0;
		dfs(1);
		cout<<s<<endl;
	}
	return 0;
}
