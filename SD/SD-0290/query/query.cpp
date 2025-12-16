#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
ll n,q,a[N],sum[N],b[N],c[N],vis[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	memset(b,0xbf,sizeof(b));
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;int l,r;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		unsigned ll tot=0;
		for(int j=1;j<=n;j++){
			c[j]=-0x3f3f3f3f3f3f3f3f;
			for(int k=max(1,j-r+1);k<=j-l+1;k++){
				for(int h=k;h<=j;h++){
					c[h]=max(c[h],sum[j]-sum[k-1]);
				}
			}
		}
		for(int j=1;j<=n;j++){
			tot^=j*c[j];
		}
		cout<<tot<<"\n";
	}
	return 0;
}
/*
goodbye OI
wish you will be better
*/
