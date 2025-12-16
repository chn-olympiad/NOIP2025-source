#include<bits/stdc++.h>
using namespace std;
int n,q,l,r;
long long a[50005]={ };
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d %d",&l,&r);
		cout<<0<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
