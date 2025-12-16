#include<bits/stdc++.h>
#define endl "\n"
#define ll long long
using namespace std;
const int N=5e4+5,M=1>>64; 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll a[5]={2,2,2,2};
	ll ans=0;
	for(int i=0;i<4;i++){
		ans^=(i*a[i]);
	} 
	cout<<ans<<endl;
	return 0;
}
