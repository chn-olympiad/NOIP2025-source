#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5,inf=1e16;
int a[N],n,q,sum[N],st[N<<1],head,tail;
int maxx[3005][3005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	if(n*n*q<=200000000){
		for(int i=1;i<=n;i++){
			maxx[i][i]=sum[i];
			for(int j=i+1;j<=n;j++){
				maxx[i][j]=max(maxx[i][j-1],sum[j]);
			}
		}
		while(q--){
			int l,r;
			cin>>l>>r;
			ull ans=0;
			for(int i=1;i<=n;i++){
				int res=-inf;
				for(int j=1;j<=i;j++){
					int L=max(i,j+l-1),R=min(n,j+r-1);
					if(L<=R){
						res=max(res,maxx[L][R]-sum[j-1]);
					}
				}
				ull now=res;
				ans=ans^(now*i);
			}
			cout<<ans<<'\n';
		}
	}
	else{
		while(q--){
			int l,r;
			cin>>l>>r;
			if(l==r){
				head=n,tail=n-1;
				ull ans=0;
				for(int i=1;i<=n;i++){
					while(head<=tail&&st[head]<i-l+1)head++;
					if(i+l-1<=n){
						while(head<=tail&&sum[i+l-1]-sum[i-1]>sum[st[tail]+l-1]-sum[st[tail]-1])tail--;
						st[++tail]=i;
					}
					int res=sum[st[head]+l-1]-sum[st[head]-1];
					ull now=res;
					ans=ans^(now*i);
				}
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
}
