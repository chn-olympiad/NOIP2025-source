#include<bits/stdc++.h>
#define int long long
using namespace std;
#define fl(i) (b[id]-b[i-1])
#define fr(i) (b[i]-b[id])
int n,a[50005],b[50005],fl[50005],fr[50005],q,qu[50005],c[50005],L,R;
void push(int i,int x,int ml){
	c[i]=x;
	while(L<=R&&c[i]>=c[qu[R]]) R--;
	qu[++R]=i;
	while(L<=R&&qu[R]-qu[L]>=ml) L++;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],b[i]=b[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		unsigned int ans=0;
		cin>>l>>r;
		for(int id=1;id<=n;id++){
			// memset(qu,0,sizeof(qu));
			int res=LONG_LONG_MIN;
			L=1,R=0;
			c[0]=LONG_LONG_MAX;
			for(int i=id-r+1;i<=id;i++){
				if(i+r-1<=n)
					push(i+r-1,fr(i+r-1),r-l+1);
				else
					while(L<=R&&i+r-1-qu[L]>=r-l+1) L++;
				// cout<<i<<"_"<<L<<","<<R<<endl;
				if(i>=1&&L<=R)
					res=max(res,fl(i)+fr(qu[L]));
			}
			// cout<<id<<":"<<res<<endl;
			unsigned int x=id*res;
			ans^=x;
		}
		cout<<ans<<'\n';
		// cout<<"--"<<'\n';
	}
	return 0;
}
//12pts