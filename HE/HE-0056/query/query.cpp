#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+3;
typedef __int128 ll;
ll inf=(1ull<<63);
ll mod=(((ll)1)<<64);
int n,t;
long long a[maxn],sum[maxn];
struct node{
	long long val,id;
};
deque<node>q;
long long val[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>t;
	for(int i=1;i<=t;i++){
		int l,r;cin>>l>>r;
		for(int j=1;j<=n;j++)val[j]=-1e9;
		for(int j=l;j<=r;j++){
			while(!q.empty())q.pop_front();
			for(int x=1;x+j-1<=n;x++){
				int y=x+j-1;
				while((!q.empty())&&sum[y]-sum[x-1]>q.back().val)q.pop_back();
				while((!q.empty())&&q.front().id<x)q.pop_front();
				q.push_back(node{sum[y]-sum[x-1],y});
				val[x]=max(val[x],q.front().val);
			}
			for(int x=n-j+1;x<=n;x++){
				while((!q.empty())&&q.front().id<x)q.pop_front();
				val[x]=max(val[x],q.front().val);
			}
		}
		ll res=0;
		for(ll j=1;j<=n;j++){
			ll a=(((j*val[j]%mod)+mod)%mod);
			res^=a;
		}
		unsigned long long ans=res;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
