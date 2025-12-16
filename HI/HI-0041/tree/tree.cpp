#include <bits/stdc++.h>
using namespace std;
int t;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		int ans=0;
		cin>>n>>m;
		int p[n];
		for(int i=1;i<n;i++){
			cin>>p[i];
			ans+=p[i];
		}
		cout<<ans-2<<"\n";
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
