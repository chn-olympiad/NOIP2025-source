#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
unsigned long long a[N],f[N];
int main(){
	//freopen("query.in","r",stdin);
	//freopen("query.out","w",stdout);
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	cin>>t;
	while(t--){
		int l,r,k[N];
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				for(int m=max(i,j);m<=min(i+j-1,n);m++){
					k[i]=max(f[m]-f[m-l])
				}
			}
		}
	}
	return 0;
}
