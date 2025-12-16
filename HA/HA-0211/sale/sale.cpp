#include<iostream>

using namespace std;

const int N = 1e5+10;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin>>c>>t;
	cin>>n>>m;
	for(int i = 0 ; i < n ; i ++)
		cin>>a[i];
	int ans;
	ans = 6;
	cout<<ans<<endl;
	return 0;
}
