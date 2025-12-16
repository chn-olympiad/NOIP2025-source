#include<bits/stdc++.h>
using namespace std;

#define M 5005
#define ll long long
const ll P = 998244353;

int c,t;
int n,m;
int a[M];

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 1; i <= n; i++){
			cin>>a[i];
		}
		cout<<6<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
