#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[50005];
int s[50005];
int lk,rk;
int t[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>lk>>rk;
		for(int i=1;i<=n;i++){
			t[i]=-1e18;
		}
		for(int k=lk;k<=rk;k++){
			for(int l=1;l<=n-k+1;l++){
				int r=l+k-1;
				for(int i=l;i<=r;i++){
					t[i]=max(t[i],s[r]-s[l-1]);
				}
			}
		}
		unsigned long long f=0;
		for(int i=1;i<=n;i++){
			unsigned long long h=i*t[i];
			f=f^h;
		}
		cout<<f<<endl;
	}
	return 0;
}
