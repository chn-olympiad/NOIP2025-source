#include<bits/stdc++.h>
using namespace std;
long long C,T,n,a[5030],m,w[5030];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=(1<<n)-1;i++){
			int s=i;
			for(int j=1;j<=n;j++){
				w[j]=s%2+1;
				s/=2;
			}
		}
		cout<<pow(2,n)<<endl;
	}
	return 0;
}
