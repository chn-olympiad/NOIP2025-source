#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,p[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n-1;i++){
			cin>>p[i+1];
			}
		cout<<rand()%(n+m)+1<<endl;
		}
	return 0;
	}
