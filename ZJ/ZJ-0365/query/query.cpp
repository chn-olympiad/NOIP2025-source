#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int>
#define fst first
#define scd second
using namespace std;
const int N = 3e3 + 10;
int n, q, a[N], ans = 0, L[N], R[N], pre[N];

void subtask1(){
	return ;
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i] += pre[i-1] + a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		subtask1();
	}
	
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/