#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,M=1040;
int n,a[N],qq[N];
struct node{
	int l,r;
}qu[M];
int q;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query1.in","r",stdin);
//	freopen("query.out","r",stdin);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qq[i]=qq[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>qu[i].l>>qu[i].r;
	}
	for(int i=1;i<=q;i++){
		unsigned long long sum=0;
		for(int j=1;j<=n;j++){
			int ret=-2e18;
			for(int len=qu[i].l;len<=qu[i].r;len++){
				for(int l=max(1ll,j-len+1);l<=min(j,n-len+1);l++){
					ret=max(ret,qq[l+len-1]-qq[l-1]);
				}
			}
			unsigned long long s=ret*j;
//			cout<<s<<endl;
			sum^=s;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
