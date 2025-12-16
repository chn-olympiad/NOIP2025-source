#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,s=0;
	cin>>c>>t>>n>>m;
	int a[n],b[n];
	for(int i=0;i<n;i++)cin>>a[i];
	for(int i=0;i<n;i++)b[i]=a[i];
	sort(b,b+n,greater<>());
	for(int i=0;i<n;i++){
		if(m>=a[i]/b[i]){
			m-=b[i];
			s+=b[i];
		}
	}
	cout<<s+1;
	return 0;
}
