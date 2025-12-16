#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
const unsigned int mod=18446744073709551616;
int a[N],sum[N],n;
int res[N];
void solve(int l,int r){
	unsigned int ans=0;
	for(int i=1;i<=n;i++)res[i]=-1e18;
	for(int i=1;i<=n;i++){
		for(int len=l;len<=r;len++){
			for(int ll=max(1ll,i-len+1);ll<=i;ll++){
				int rr=ll+len-1;
				if(rr>n)break;
				res[i]=max(res[i],sum[rr]-sum[ll-1]);
			}
		}
		int cnt;
		cnt=i*res[i];
		unsigned int pos=(unsigned int)cnt;
		if(cnt<0)pos=mod+cnt,ans^=pos;
		else ans^=cnt;
	}
	cout<<ans<<endl;
}
/*void work(int l,int r){
	int len=r-l+1;
	int head=tail=0;
	for(int i=1;i<=n;i++){
		int s=sum[i+l-1]-sum[i-1];
		p[i+l-1]=s;
		while(q[head]<i)head++;
		while(head<tail&&q[tail]<s)tail--;
		q[++tail]=i+l-1;
		
	}
}*/
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q,l,r;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		//if(l==r)work(l,r);
		solve(l,r);
	}
}
