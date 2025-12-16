#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lbt(x) (x&(-x))
#define F first
#define S second
#define psb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define lbd lower_bound
#define endl '\n'

/*
.-.-.

..-. / ..- / -.-. / -.-
-.-. / -.-. / ..-.
... / .... / .. / -
... / -...

.. / .----. / --
-.. / -.-- / .. / -. / --.

...-.-
*/

const int mx=5e3+5;
int n;
ll m,s,t=1e18,a[mx];

bool cmp(pii x,pii y){
	return (x.F==y.F?x.S<y.S:x.F>y.F);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cs>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].F;
			a[i].S=i;
		}
		sort(a+1,a+n+1);
		if(a[1].F==a[n].F){
			cout<<pow(2,n)<<endl;
			continue;
		}
		cout<<m+1<<endl;
//		if(m==1){
//			int ps=1;
//			while(ps<n&&a[ps+1].F==a[ps].F) ps++;
//			
//		}
//		for(int i=1;i<=n;i++){
//			
//		}
	}
	return 0;
}
