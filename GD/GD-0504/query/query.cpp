#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=5e3+5;
__int128 x=1;
ll n;
ll a[N],sum[N],k[N];
void print(__int128 x){
	if(x>=10)print(x/10);
	cout<<char(x%10+'0');
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++)x*=2;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	int q; cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)k[i]=0;
		for(int i=l;i<=r;i++){
			for(int j=i;j<=n;j++){//Ã¶¾ÙÓÒ¶Ëµã 
				ll val=sum[j]-sum[j-i];
				for(int p=j-i+1;p<=j;p++)k[p]=max(k[p],val);
			} 
		}
//		for(int i=1;i<=n;i++)cout<<k[i]<<' ';
//		cout<<'\n';
		__int128 ans=0;
		for(ll i=1;i<=n;i++){
			__int128 G=i*k[i];
			__int128 p=x;
			if(G<0)G+=p;
			ans^=G;
		}
		print(ans);
		cout<<'\n';
	}
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
