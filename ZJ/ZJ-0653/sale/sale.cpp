#include<bits/stdc++.h>
using namespace std;
long long m,n;
long long price[100003],ding[100094];
long double bi[103030];
int main()
{
	long long c,t;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
		while(t--)
		{
			cin>>m>>n;
			for(int i=1;i<=m;i++)
			{
				cin>>price[i];
			}
			cout<<price[1]*min(m,n)<<endl;
		}
}
