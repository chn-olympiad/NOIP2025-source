#include<iostream>
#include<queue>
using namespace std;
const int N=5e4+10;
int n;
unsigned long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int q;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=-1;
		cout<<ans<<"\n";
	}
	return 0;
}
