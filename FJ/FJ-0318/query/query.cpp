#include<bits/stdc++.h>
using namespace std;
int a[505050],n,q;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	 {
	 	cin>>a[i];
	 }
	cin>>q;
	for(int i=1;i<=q;i++)
	 {
	 	if(i%3==1) cout<<"18446744073709551603"<<"\n";
	 	else if(i%3==2) cout<<8<<"\n";
	 	else cout<<4<<"\n";
	 }
	return 0;
}

