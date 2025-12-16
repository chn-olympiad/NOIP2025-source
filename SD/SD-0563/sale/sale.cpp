#include<bits/stdc++.h>
using namespace std;
long long c,t,m,n,num,a[5010];
bool aa(int a,int b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
	cin>>n>>m;
	int s=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,aa);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
			   if(a[i]/2<a[j]) num++;
		   }
		}
		cout<<num-1<<endl;
		num=0;
	}
	
	
	return 0;
}
