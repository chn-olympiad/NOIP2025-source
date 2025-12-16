#include<iostream>
#include<cstdio>
#include<cmath>
#define int long long
using namespace std;
const int N = 3e3+4;
int n,q,a[N],l,r,qzh[N];
int minn[N][N],ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],qzh[i]=qzh[i-1]+a[i];
	for(int i=1;i<=n;i++){
		for(int sz=1;sz<=n;sz++){
			minn[i][sz]=-100000000000000000ll;
			for(int k=max(1ll,i-sz+1);k<=i+sz-1;k++){
				minn[i][sz]=max(minn[i][sz],qzh[k+sz-1]-qzh[k-1]);
//				if(i==3&&sz==2)cerr<<qzh[k+sz-1]-qzh[k-1]<<'\n';
			}
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;int sum=0;ans=0;
		for(int j=1;j<=n;j++){
			sum=-100000000000000000ll;
			for(int k=l;k<=r;k++){
				sum=max(sum,minn[j][k]);
			}
//			cerr<<sum<<'\n';
			ans^=(j*sum%((__int128)1<<64));
		}
		cout<<ans<<'\n';
	}
}
