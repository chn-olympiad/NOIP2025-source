#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const ll maxn = 50500;
ll a[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ll n,q,i,l,r,ans;
	cin>>n;
	for(i = 1;i <= n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans = 0;
		if(l == r){//spa
			for(i = 1;i <= n;i++){
				ans ^= i * a[i];
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
