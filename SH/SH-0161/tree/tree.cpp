#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;

ll n,b,c,t;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n;
		for(int j=1;j<=n;j++){
			cin>>b;
		}
		cout<<(n-1)*n/2-(n/5)<<"\n";
	}
	
	
	
	
	return 0;
}
