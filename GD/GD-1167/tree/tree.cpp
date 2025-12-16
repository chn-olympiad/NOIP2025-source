#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using ll = long long;

void sol(){
	int n;	cin>>n;
	vector<int> p(n + 5), d(n + 5);
	for(int i = 2;i <= n;i++)	cin>>p[i];
	cout<<n+1<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;	cin>>t;
	while(t--)	sol();
	return 0;
}

