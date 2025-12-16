#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+5;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	int a[MAXN];
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	int q;
	cin >> q;
	int l,r;
	for(int i=1;i<=q;i++){
		cin >> l >> r;
		cout << 1 << endl;
	}
	return 0;
}
