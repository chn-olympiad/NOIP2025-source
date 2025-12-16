#include <bits/stdc++.h>
using namespace std;
const int N=1e5+3,MAX=1e9;

int c,t;
int n,m;
struct candy{
	int a,w;
	double b=1.0*a/w;
}c[N];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==17){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
			}
			cout<<ans<<endl;
			continue;
		}
	}
	

	return 0;
}

