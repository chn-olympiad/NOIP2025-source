#include<bits/stdc++.h>
using namespace std;

int a[10001];
int t,c;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<pow(2,n)<<endl;
		t--;
	}
	return 0;
	
}
