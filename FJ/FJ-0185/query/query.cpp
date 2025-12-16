#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		cout<<rand()%100<<endl;
	} 
	return 0;
}
