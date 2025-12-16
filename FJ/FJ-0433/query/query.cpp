#include<bits/stdc++.h>
using namespace std;
int n,m,a[110000],l[110000],r[110000],q,ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::cin>>n;
	for(int i=1;i<=n;i++) std::cin>>a[i];
	std::cin>>q;
	for(int i=1;i<=q;i++) std::cin>>l[i]>>r[i];
	std::cout<<ans<<endl;
	return 0;
}
