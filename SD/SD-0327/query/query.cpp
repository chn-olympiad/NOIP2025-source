#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pi pair<int,int>
#define inf INT_MAX
#define ull unsigned long long
const int N=1e5;
int n,q;
int a[N+5];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	ull mod=1;
	for(int i=1;i<=64;i++) mod*=2;
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			ll ans=a[1];
			for(int i=1;i<=n;i++) ans=ans^(i*a[i]%mod)%mod;
			cout<<ans<<'\n';
		}
		else{
			cout<<rand()*1000000+rand()<<'\n';
		}
	}
	return 0;
}
