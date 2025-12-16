#include<bits/stdc++.h>
using namespace std;
const int MAXN=5005;
int slow_pow(int a,int b){
	int f=a;
	if(b==0)return 1;
	if(b==1)return f;
	else{
		if(b%2==0){
			return ((slow_pow(a,b/2)%998244353)*(slow_pow(a,b/2)%998244353))%998244353;
		}
		else{
			return ((slow_pow(a,b/2)%998244353)*(slow_pow(a,b/2)%998244353)*a)%998244353;
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		int n,m,fs=0;
		cin >> n >> m;
		int a[MAXN];
		for(int j=1;j<=n;j++){
			cin >> a[j];
		}
		a[n+1]=0;
		sort(a,a+sizeof(a));
		fs=slow_pow(2,n);
		if(m==1){
			cout << fs << endl;
			continue;
		}
		for(int j=1;j<=n+1;j++){
			for(int k=1;k<=n+1;k++){
				for(int l=1;l<=n+1;l++){
					if(j==k||k==l||j==l)continue;
					if((a[j]>a[k]+a[l])&&(a[k]>a[j]/2||a[l]>a[j])){
						fs-=1;
						if(fs<0)fs+=998244353;
					}
				}
			}
		}
		cout << fs << endl;
	}
	return 0;
}
