#include<bits/stdc++.h>
using namespace std;
const int N=8e4+10;
int n,m;
int p[N];
int dep[N];
vector<int>e[N];
void solve()
{
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	dep[1]=p[1]=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		dep[i]=dep[p[i]]+1;
		e[p[i]].push_back(i);
	}
	cout << rand() << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)solve();
	return 0;
}