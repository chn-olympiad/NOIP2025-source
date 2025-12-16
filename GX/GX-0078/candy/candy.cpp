#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,c,w=0,z=0;
	cin>>n>>m;
	int a[n],b[n];
	for(int i=0;i<n;i++)cin>>a[i]>>b[i];
	c=a[0]+b[0];
	for(int i=1;i<n;i++)c=min(c,a[i]+b[i]);
	for(int i=0;i<n;i++){
		if(c!=a[i]+b[i])
			z++;
		else break;
	}
	c=a[z]+b[z];
	if(c>m)
		cout<<w;
	else{
		w+=m/c*2;
		if(m/c*2>a[z])w++;
		cout<<w;
	}
	return 0;
}
