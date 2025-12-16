#include<bits/stdc++.h>
using namespace std;
int t;
long long n,m;
const int N = 8005;
long long p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p[i];
		if(m == 2)cout<<n*2-1<<'\n';
		else cout<<n<<'\n';
	}
	
	return 0;
}
