#include<bits/stdc++.h>
using namespace std;
long long m;
int n,a[1e5+10][3];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i][1] >> a[i][2];
	}
	//ni zen me sha ye bu xie
	//a[i][a[i][0]%2+1]
	return 0;
}
