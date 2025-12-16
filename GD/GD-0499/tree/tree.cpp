#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int f[8010];
int rd[8010];
int z[8010];
vector<int>son[8010];
int sd[8010];
int sou(int w,int bu){
	
}
void zxk(){
	int n,m;
	cin >> n >> m;
	f[1] = 1;
	for (int i = 2 ; i <= n ; i ++){
		cin >> f[i];
		son[f[i]].push_back(i);
		rd[f[i]]++;
	}
	sou(1);
}
signed main (){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)zxk();
	return 0;
}
