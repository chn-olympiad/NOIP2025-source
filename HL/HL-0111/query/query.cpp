#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e4+10;
int n,a[N],q,l,r;ll k[N];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		ans=0;
		for(int i=1;i<=n;i++)k[i]=-1e18;
		cin>>l>>r;
		for(int L=1;L<=n;L++){
			ll res=0;
			for(int R=L;R<=L+r-1&&R<=n;R++){
				res+=a[R];
				if(R>=L+l-1){
					for(int i=L;i<=R;i++){
						k[i]=max(k[i],res);
					}
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans^=1ull*k[i]*i;
		}
		cout<<ans<<'\n';
		return 0;
	}
	return 0;
}