#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,ans;
vector<int> g[N];
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		g[x].push_back(i);
	}
	cout<<n*(n-1)/2<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)solve();
	return 0;
} 
