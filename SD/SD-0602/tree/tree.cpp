#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t;
int p[8005];
int n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		memset(p,0,sizeof(p));
		for(int i=2;i<=n;i++)cin>>p[i];
		cout<<n*m-1<<endl;
	}
	return 0;
}



//我该停留在哪里。 
