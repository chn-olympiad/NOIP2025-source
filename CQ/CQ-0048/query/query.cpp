#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long 
using namespace std;
const int N=5e4+5;
const ll Inf=1e18;
int n;
ll a[N],ans[N];
bool vis[N];
int q[N];
void sol(int len){
	int l=1,r=0;
	for(int i=1;i<=n;i++){
		while(l<=r&&q[l]+len-1<i)l++;
		if(i+len-1<=n){
			while(l<=r&&a[q[r]+len-1]-a[q[r]-1]<=a[i+len-1]-a[i-1])
				r--;
			q[++r]=i;
		}
		ans[i]=max(ans[i],a[q[l]+len-1]-a[q[l]-1]);
	}
}
map<pair<int,int>,ull>tmp;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)
		a[i]+=a[i-1];
	int T;scanf("%d",&T);
	while(T--){
		int l,r;
		scanf("%d%d",&l,&r);
		if(!tmp.count({l,r})){
			for(int i=1;i<=n;i++)
				ans[i]=-Inf;
			for(int i=l;i<=r;i++)
				sol(i);
			ull sum=0;
			for(int i=1;i<=n;i++)
				sum^=(ull)1ull*i*ans[i];
			tmp[{l,r}]=sum;
		}
		printf("%llu\n",tmp[{l,r}]); 
	}
}
