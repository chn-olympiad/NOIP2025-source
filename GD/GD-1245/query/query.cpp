#include<iostream>
#include<cstdio>
#define int long long
#define endl "\n"
using namespace std;
const int N=3005;
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		int maxx=-1e18;unsigned long long res=0;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					if(L<=r-l+1 && r-l+1<=R)maxx=max(maxx,a[r]-a[l-1]);
				}
			}
			unsigned long long ans=maxx*i;
			res^=ans;
		}
		cout<<res<<endl;
	}
}
