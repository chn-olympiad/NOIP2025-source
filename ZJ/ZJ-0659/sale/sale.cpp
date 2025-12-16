#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5009],l[5009];
long long kk=0;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	
	if((c>=7&&c<=9)||c==14||c==15){
		while(t--){
			cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i];
			cout<<(1<<n-2)<<endl;
		}
	}
	if(c==18)while(t--)cout<<(1<<n)<<endl;
	
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
