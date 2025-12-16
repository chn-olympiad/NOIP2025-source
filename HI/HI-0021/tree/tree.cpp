#include<bits/stdc++.h>
using namespace std;
int t,n,m,p;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int iii=1;iii<=t;iii++){
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)cin>>p;
		cout<<n+1<<endl;
	}
	return 0;
}

