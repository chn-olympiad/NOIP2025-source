#include<bits/stdc++.h>
#define ul unsigned long long
#define ll long long
using namespace std;
int n,q;
ll a[51400];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ul ans=0;
		for(int i=1;i<=n;i++){
			int cnt=-1145141919;
			for(int j=l;j<=r;j++){
				for(int k=max(i-j+1,1);k<=min(i,n-j+1);k++){
					int t=a[k+j-1]-a[k-1];
					cnt=max(cnt,t);
				}
			}
			ans^=cnt*i;
		}
		cout<<ans<<endl;
	}
	return 0;
}
