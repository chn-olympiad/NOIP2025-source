#include<bits/stdc++.h>
#define florr return 0;
using namespace std;
int c,t;
long long mo=998244353;
int a[5005];
bool cmp(int x,int y){
	return x<y;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m,flag=1;
		cin>>n>>m;
		long long sum=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i!=1){
				flag=0;
			}
			sum=(sum*2)%mo;
		}
		if(flag==1){
			cout<<sum%mo;
			continue;
		}
		sort(a+1,a+1+n,cmp);
		for(int l=1;l<n;l++){
			for(int r=l+1;r<n;r++){
				int now=(a[l]+a[r])*2;
				for(int i=r+1;now>a[i],i<=n;i++){
					sum=(sum+mo-1)%mo;
				}
			}
		}
		for(int l=1;l<n;l++){
			for(int r=l+1;r<=n;r++){
				if(a[l]*2>a[r]){
					sum=(sum+mo-1)%mo;
				}
			}
		}	
		cout<<sum%mo<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	florr;
}





  

