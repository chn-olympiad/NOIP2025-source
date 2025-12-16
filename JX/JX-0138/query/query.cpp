#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const ll inf=LONG_LONG_MAX-5;
const int N=5e4+5;
int he[N];
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		he[i]=he[i-1]+a[i];
	}
	int Q;
	cin>>Q;
	while(Q--){
		int L,R;
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll tmp=-inf;
			for(int l=max(1,i-R+1);l<=i;l++){
				for(int len=L;len<=R;len++){
					if(l+len-1>n) continue;
					if(i<l or i>l+len-1) continue;
					tmp=max(tmp,1ll*(he[l+len-1]-he[l-1]));
				}
			}
			ans^=((1ull*tmp*i));
		}
		cout<<ans<<"\n";
	}
}
