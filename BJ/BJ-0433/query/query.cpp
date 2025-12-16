#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long 
#define ll long long
ll a[100010],s[100010],mx[3010][3010],n,q,ans[100010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	s[0]=0;
	for(int i=1;i<=n;i++){cin>>a[i];s[i]=s[i-1]+a[i];}
	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) mx[i][j]=-1e18;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				mx[k][j-i+1]=max(mx[k][j-i+1],s[j]-s[i-1]);
				cout<<i<<" "<<j<<" "<<k<<endl;
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++) cout<<mx[i][j]<<" ";
		cout<<endl;
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull res=0,fu=0;
		for(int i=1;i<=n;i++){
			ans[i]=-1e18;
			for(int j=l;j<=r;j++){
				ans[i]=max(ans[i],mx[i][j]);
			}
			ull p=i*ans[i];
			if(p<0) p=-p,fu++;
			res=res^p;
		}
		if(fu&1) cout<<18446744073709551616-res;
		else cout<<res;
	}
	return 0;
}