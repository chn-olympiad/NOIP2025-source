#include <bits/stdc++.h>
#define MAXN 50004
using ll = long long;
using namespace std;
int n,q,a[MAXN];
vector<int> que[MAXN];
int main(){
#ifndef SVK
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(int i=1;i<=n;i++){
		int l,r; cin>>l>>r;
		for(int j=l;j<=r;j++)que[j].push_back(i); 
	}
	
	return 0;
}

