#include <bits/stdc++.h>
using namespace std;

const int NN=50005;
int a[NN];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n;
	cin>>n;
	
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	
	int l,r;
	for(int i=1;i<=n;i++)
	{
		cin>>l>>r;
		int b=a[l];
		b=b*b;
		cout<<b<<endl;
	}
	
	return 0;
}

