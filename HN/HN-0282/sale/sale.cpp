#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,k;
	cin>>c>>t;
	for(int j=1;j<=t;j++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(t==1) cout<<k%10<<endl;
		if(t>1&&t<=10) cout<<j<<" "<<k%10<<endl;
		if(t>10&&t<=1000) cout<<j<<" "<<k%100<<endl;
		if(t>1000) cout<<j<<"  "<<k<<endl;
	}
	return 0;
}
