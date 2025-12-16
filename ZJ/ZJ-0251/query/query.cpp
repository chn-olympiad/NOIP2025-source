#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
#define ull unsigned long long
#define ll long long
ll a[N],n,q;
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],a[i]=a[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;++i){
			ll mx=a[i+l-1]-a[i-1];
			for(int L=l;L<=r;++L){
				for(int o=0;o<L;++o){
					int j=i-o,k=i+(L-o)-1;
					if(j<=0||k>n||k<j)continue;
					mx=max(a[k]-a[j-1],mx);
				}
			}
//			cout<<mx<<" ";
			ans^=((ull)i*(ull)mx);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
