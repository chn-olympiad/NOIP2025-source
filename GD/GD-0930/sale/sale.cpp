#include<bits/stdc++.h>
using namespace std;
int n,m,a[5005];
bool b[5005];
int main(){
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		for(int i=1;i<n;i++){
			if(a[i]/2>=a[i-1]&&a[i]<=a[i+1]/2)cout<<2;
			else if(a[i]/2>=a[i-1])cout<<1;
			else cout<<0;
			cout<<" ";	
		}
		cout<<" "<<n<<" "<<m;
		cout<<endl;
	}
}
