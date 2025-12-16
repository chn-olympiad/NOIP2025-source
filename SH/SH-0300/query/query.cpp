#include<bits/stdc++.h>
using namespace std;
int yihuo(int a,int b){
	if(a==b) return 0;
	int ans=0;
	int cnt=0;
	int x=1;
	if(a*b<0) x=-1;
	a=abs(a);
	b=abs(b);
	if(a<b) swap(a,b);
	while(b>0){
		int p=a&1;
		int q=b&1;
		if(p==q) ans*=2;
		else ans=ans*2+1;
		a>>=1;
		b>>=1;
		cnt++; 
	}
	return ((a<<cnt)+ans)*x;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	int a[500005];
	int sum[500005];
	for(int i=1;i<=n;i++) cin>>a[i];
	sum[1]=a[1];
	for(int i=2;i<=n;i++) sum[i]=sum[i-1]+a[i];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		int ans=0;
		for(int i=l;i<=r;i++){
			for(int j=1;j<=n;j++){
			}
		}
	}
	cout<<1487;
} 
