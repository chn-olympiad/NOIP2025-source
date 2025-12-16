#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5*1e4+10;
int c,t,n,m,a[N],ans=1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans*=2;
		}
		sort(a+1,a+n+1);
		cout<<ans<<endl;
	}
	return 0;
}
