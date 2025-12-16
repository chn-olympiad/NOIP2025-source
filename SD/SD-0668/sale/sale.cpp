#include<bits/stdc++.h>
using namespace std;
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//tree<pair<int,int>,null_type,less<pair<int,int> >,rb_tree_tag,tree_order_statistics_node_update>T;
#define ll long long
#define db double
#define ull unsigned long long
inline int read(){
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
const int N=5e3+5;
const int P=998244353;
struct node{
	int a,b;
}a[105];
bool cmp(node a,node b){
	int x1=a.a*2/a.b;
	int x2=b.a*2/b.b;
	if(x1!=x2)return x1>x2;
	return a.a>b.a;
}
int c,t,n,m,x[N];
int b[105];
int a1[105],a2[105],cnt1,cnt2;
ll sum1[105],sum2[105];
bool check(){
	int k=m;
	ll ans1=0,ans2=0;
	cnt1=cnt2=0;
	for(int i=1;i<=n;i++)
		a[i]={x[i],b[i]};
	for(int i=1;i<=n;i++)
		if(a[i].b==2)a2[++cnt2]=-a[i].a;
		else a1[++cnt1]=-a[i].a;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(k>=a[i].b)k-=a[i].b,ans1+=a[i].a;
//	for(int i=1;i<=n;i++)
//		cout<<a[i].a<<' '<<a[i].b<<'\n';
//	cout<<ans1<<'\n';
	sort(a1+1,a1+cnt1+1);
	sort(a2+1,a2+cnt2+1);
	for(int i=1;i<=cnt1;i++)
		sum1[i]=sum1[i-1]-a1[i]/*,cout<<a1[i]<<' '*/;
//	cout<<'\n';
	for(int i=1;i<=cnt2;i++)
		sum2[i]=sum2[i-1]-a2[i]/*,cout<<a2[i]<<' '*/;
//	cout<<'\n';
	for(int i=0;2*i<=m&&i<=cnt2;i++)
		ans2=max(ans2,sum2[i]+sum1[min(cnt1,m-2*i)]);
//	cout<<ans1<<' '<<ans2<<'\n';
	return ans1==ans2;
}
void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++)
		x[i]=read();
	int ans=0;
	for(int B=0;B<(1<<n);B++){
		for(int i=1;i<=n;i++)
			b[i]=(B>>(i-1))&1?1:2;
		if(check())ans++;
	}cout<<ans<<'\n';	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
