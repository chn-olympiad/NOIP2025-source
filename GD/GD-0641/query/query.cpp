#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
struct node{
	ll l,r;
}m[2000];
ll n,a[N],sum[N],num[N],q;
unsigned long long ans;
bool A;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int t=1;t<=q;t++){
		cin>>m[t].l>>m[t].r;
		for(int i=1;i<=n;i++) num[i]=-1e9;
		for(int d=m[t].l;d<=m[t].r;d++){
			for(int i=1;i+d-1<=n;i++){
				int j=i+d-1;
				for(int p=i;p<=j;p++){
					num[p]=max(num[p],sum[j]-sum[i-1]);
				}
			}
		}
		ans=0;
		for(ll i=1;i<=n;i++) ans^=(i*num[i]);
		cout<<ans<<endl;
	}
	return 0;
} 
