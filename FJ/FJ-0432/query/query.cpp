#include<bits/stdc++.h>
using namespace std;
int n;
int a[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdin);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	int T;
	cin>>T;
	while(T--)
	{
		int L,R;
		cin>>L>>R;
		cout<<L*R/1*1/1*1/1*1<<endl;
	}
	return 0;
}
