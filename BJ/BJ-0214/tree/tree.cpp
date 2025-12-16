#include<bits/stdc++.h>
using namespace std;

const int maxn=8000;

int fa[maxn];
vector<int> son[maxn];
int n,m;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> fa[i];
			son[fa[i]].push_back(i);
		}
		if(m==2){
			cout << n+1 << endl;
			continue;
		}
	}
	return 0;
}
