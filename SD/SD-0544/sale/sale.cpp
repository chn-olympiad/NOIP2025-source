#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,a[1010];
	cin>>c>>t;
	for(int tt=0;tt<t;tt++){
		int sum=1;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int k=2;k<=n;k++){
			sum*=k;
			sum%=998244353;
		}
		cout<<sum<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
