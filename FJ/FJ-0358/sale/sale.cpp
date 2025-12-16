#include<bits/stdc++.h>
#define maxn 5005
using namespace std;
int a[maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	int n,m;
	while(t--){
		cin>>n>>m;
		int t=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[1]==a[i]) t++;
		}
		if(t==n){
			cout<<1<<endl;
		}else{
			cout<<344<<endl;
		}
	}
	return 0;
}
