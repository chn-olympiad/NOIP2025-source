#include<bits/stdc++.h>
#define mn 8001
using namespace std;
int t,n,m,fa[mn];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int rp=1;rp<=t;rp++){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>fa[i];
		if(m==2) cout<<n+1<<endl;
		
	}
	return 0;
}
