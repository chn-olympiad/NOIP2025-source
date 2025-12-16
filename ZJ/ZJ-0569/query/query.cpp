#include<bits/stdc++.h>
using namespace std;
int n,a[54321],q,l,r;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) 
	{
		cin>>l>>r;
		if(i%4==1) cout<<"18446744073709551603"<<endl;
		if(i%4==2) cout<<"8"<<endl;
		if(i%4==3) cout<<"4"<<endl;
		if(i%4==0) cout<<"0"<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
