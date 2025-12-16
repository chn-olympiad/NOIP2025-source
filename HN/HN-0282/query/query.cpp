#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int a[N],l[N],r[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		cout<<r[i]%10<endl;
	}

	return 0;
}
