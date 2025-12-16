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
	freopen("query2.in","r",stdin);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qq[i]=qq[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>qu[i].l>>qu[i].r;
	}
	for(int len=1;len<=n;len++){
		for(int j=1;j<=n;j++){
			
		}
	}
	for(int len=1;len<=n;len++){
		for(int l=max(1ll,j-len+1);l<=j;l++){
			int r=l+len-1;
			ret=max(ret,qq[r]-qq[l-1]);
		}
	}
	for(int i=1;i<=q;i++){
		unsigned long long sum=0;
		for(int j=1;j<=n;j++){
			int ret=-2e18;
			for(int len=qu[i].l;len<=qu[i].r;len++){
			}
			unsigned long long s=ret*j;
//			cout<<s<<endl;
			sum^=s;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
