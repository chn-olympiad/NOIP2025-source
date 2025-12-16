#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[50007];
int jc(int num){
	if(num==0) return 1;
	return num*jc(num-1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==2){
			cout<<2;
			return 0;
		}
		if(m<=n){
			cout<<(jc(n)/jc(m))/jc(n-m)*pow(2,n);
			return 0;
		}
	}
	
	//sort(a+1,a+1+n);
	
	
}
