#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=3e5+5;
int a[N],sum[N];
int n;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	int q;cin>>q;
	ull Ans=0;
	for(int k=1;k<=q;k++){
		int l,r;cin>>l>>r;
		ull sum=0;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++)
				udpate(1,n,1,i,i+len-1,sum[i+len-1]-sum[i-1]);
			for(int i=1;i<=n;i++)
				sum+=ans[i];
		}
		sum*=k,ans^=sum;
	}
	cout<<ans;
	return 0;
}