#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a[1000005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		int s=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i],s+=a[i];
		cout<<s<<"\n";
	}
	return 0;
} 
