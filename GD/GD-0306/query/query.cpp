#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,inf=1e18+5;
#define ull unsigned long long
ull mod=(1<<64);
int n,a[N],s[N];
int st[N][17],lg[N];
int que(int l,int r){
	int j=lg[r-l+1];
	return max(st[l][j],st[r-(1<<j)+1][j]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i]; 
	lg[1]=0;
	for(int i=2;i<=n;i++)lg[i]=lg[(i>>1)]+1;
	memset(st,-0x7f,sizeof st);
	for(int i=1;i<=n;i++){
		st[i][0]=s[i];
	}
	for(int i=1;i<=17;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
		}
	}
	//cout<<mod<<"\n";
	//cout<<100%mod<<"\n";
	int q;cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		if(l==r){
			for(int i=1;i<=n;i++){
				ull cnt=i*a[i];
				if(cnt<0)cnt=mod+cnt;
				ans^=cnt;
			}
		}
		else{
			for(int i=1;i<=n;i++){
				int len=-inf;
				for(int ls=max(1ll,i-r+1);ls<=i;ls++){
					int r1=min(n,ls+l-1),r2=min(n,ls+r-1);
					r1=max(r1,i);
				//	cout<<ls<<" "<<r1<<" "<<r2<<" "<<que(r1,r2)<<"\n";
					int x=que(r1,r2);
					int cnt=x-s[ls-1];
					len=max(len,cnt);
				}
				ull ct=len*i;
			//	cout<<len<<"\n";
				if(ct<0)ct=mod+ct;
				ans^=ct;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
