#include<iostream>
using namespace std;
int a[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n;cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	int q;cin>>q;
	while(q--){
		int x,y;cin>>x>>y;
		x=a[x];y=a[y];
		if(x*x==y) cout<<"18446744073709551603"<<'\n';
		else {
			int b=x+y,c=x*y;
			if(b<0) b*=(-1);
			if(c<0) c*=(-1);
			cout<<min(min(2*b,2<<b),min(2*c,2<<c))<<'\n';
		}
	}
	return 0;
}
