#include<bits/stdc++.h>
using namespace std;
int n,m,x,y,cnt,a[10005],b[10005],f[100005];
int main(){
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x >> y;
		a[++cnt] = x;b[cnt] = 1;
		a[++cnt] = x+y;b[cnt] = 2;
	}
	return 0;
} 
