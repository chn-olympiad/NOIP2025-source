#include<bits/stdc++.h>
using namespace std;
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//tree<pair<int,int>,null_type,less<pair<int,int> >,rb_tree_tag,tree_order_statistics_node_update>T;
#define ll long long
#define db double
#define ull unsigned long long
inline int IntRead(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
inline ll LLRead(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}return x*f;
}
const int N=1e5+5;
int n,a[N];
ll m;
void solve(){
	n=IntRead();
	m=LLRead();
	int mi=2e9+7;
	ll ans=0,sum=0;
	for(int i=1,x,y;i<=n;i++){
		x=IntRead();
		y=IntRead();
		mi=min(mi,x+y);
		a[i]=x;
	}sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum>m)break;
		ans=max(ans,(m-sum)/mi*2+i);
	}cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	return 0;
}
