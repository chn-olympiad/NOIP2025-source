#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
const int N=8000+5,M=800+5;
const int INF=0x3f3f3f3f3f3f3f3f;

int n,m;
int fa[N];
vector<int> g[N];
int sz[N];
int gson[N],maxsz[N];
int num[N];
bool fl[N];
int res=0;

void dfs1(int rt){
//	cout << rt << endl;
	sz[rt]=1;
	maxsz[rt]=0;
	gson[rt]=0;
	for(auto e:g[rt]){
		dfs1(e);
		sz[rt]+=sz[e];
		if(sz[e]>maxsz[rt]){
			maxsz[rt]=sz[e];
			gson[rt]=e;
		}
	}
}

void dfs2(int rt){
	fl[rt]=1;
	if(gson[rt]!=0)dfs2(gson[rt]);
}

void dfs3(int rt){
	num[rt]=0;
	for(auto e:g[rt]){
		dfs3(e);
		num[rt]=max(num[rt],num[e]+1);
	}
	res+=num[rt]+1;
}

void dfs4(int rt){
//	cout << rt << endl;
	for(auto e:g[rt]){
		dfs4(e);
	}
	//just do it!
	if(fl[rt])return;
	int ptr=rt,plu=0;
	while(!fl[ptr]){
		plu--;
		ptr=fa[ptr];
	}
	while(ptr){
		plu++;
		ptr=fa[ptr];
	}
//	cout << rt << ' ' << plu << endl;
	if(plu<=0)return;
	res+=plu;
	ptr=rt;
	while(!fl[ptr]){
		num[ptr]--;
		ptr=fa[ptr];
//		cout << ptr << endl;
	}
	num[rt]=num[ptr];
	while(ptr){
		num[ptr]++;
		ptr=fa[ptr];
//		cout << ptr << endl;
	}
}

signed man(){
	cin >> n >> m;
	res=0;
	for(int i=1;i<=n;i++){
		g[i].clear();
		gson[i]=0;
		maxsz[i]=0;sz[i]=0;
		num[i]=0;fl[i]=0;
	}
	for(int i=2;i<=n;i++){
		cin >> fa[i];
		g[fa[i]].push_back(i);
	}
	dfs1(1);
	dfs2(1);
	dfs3(1);
	dfs4(1);
//	for(int i=1;i<=n;i++){
//		cout << i << ' ' << fl[i] << ' ' << num[i] << endl;
//	}
	cout << res << endl;
	return 0;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	fst
	int t;
	cin >> t;
	while(t--){
		man();
	}
	return 0;
}

/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

52

*/






//·öÇåÃðÑó 
