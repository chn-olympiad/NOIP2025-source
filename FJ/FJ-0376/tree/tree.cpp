#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int p[N];int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(int l=1;l<=T;l++){
		int n,m;cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<n+1<<endl;
	}	
	return 0;
}
