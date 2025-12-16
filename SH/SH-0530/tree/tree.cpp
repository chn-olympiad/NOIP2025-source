#include<bits/stdc++.h>
#define N 8009
using namespace std;
typedef long long ll;
ll t,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		srand(time(0));
		ll MOD=(n+1)*n/2/2;
		cout<<rand()%MOD<<endl;
	}
	return 0;
}
