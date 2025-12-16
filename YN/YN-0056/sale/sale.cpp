#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,m,a[500003];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		cout<<pow(2,n)-rand()%m<<"\n";
	}
	return 0;
}
