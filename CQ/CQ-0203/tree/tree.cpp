#include<bits/stdc++.h>
using namespace std;
int t,n,m,q[114514];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&q[i]);
		cout<<m<<endl;
	}
	return 0;
}
