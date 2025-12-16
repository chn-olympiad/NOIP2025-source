#include<iostream>
using namespace std;
const int MAXN = 5e4 + 5;
int n,q;
int a[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}cin >>q;
	for(int i = 1;i <= q;i++){
		int l,r;
		cin >> l >> r;
		cout << i * a[i] << endl;
	}
	return 0;
}
