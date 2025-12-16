//!noip@Nov29,2025:dream
#include<bits/stdc++.h>
using namespace std;
long long m,n;
int x[100010],y[100010];
int a[200010][3];
long long c[20000010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	sort(x+1,x+n+1);
	cout<<(m-(m%x[1]))/x[1]<<endl;
	return 0; 
}
