#include<iostream>
#include<algorithm>
using namespace std;
long long t,k,n,m,a,i;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(k=1;k<=t;k++)
	{
		cin>>n>>m;
		a=0;
		if(m==n-1)
		{
		    for(i=1;i<=n;i++) a+=i;
		    cout<<a<<endl;
	    }
	    else cout<<3*(n-1)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
