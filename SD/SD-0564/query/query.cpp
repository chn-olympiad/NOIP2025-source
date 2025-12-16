#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int a,b,c;
	cin>>a;
	for(int i=1;i<=a;i++)
		cin>>c;
	cin>>b;
	while(b--)
		cout<<abs((b+114514)/3)+b*6<<endl;
}
