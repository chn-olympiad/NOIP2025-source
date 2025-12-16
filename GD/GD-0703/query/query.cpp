#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int N=5e4+10;
const int inf=0x3f3f3f3f3f3f3f3f; 
int n,q,l,r,a[N],maxx,ans;
int power(int a,int b){
	int as;
	while(b){
		if(b&1) as*=a;
		a*=a;
		b>>=1;
	}
	return as;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		if(l==r){
			for(int i=1;i+l-1<=n;i++){
				int j=i+l-1;
				
			}
		}else{
			ans=0;
			for(int i=1;i<=n;i++){
				maxx=-inf;
				for(int j=l;j<=r;j++){
					maxx=max(maxx,max(a[i+j-1]-a[i-1],a[i]-a[i-j]));
				}
				cout<<maxx;
				ans^=((i*maxx)%power(2,64));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
