#include<bits/stdc++.h>
//#define int long long
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef pair<double,double> pdd;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
const ld eps=1e-12;
const int MAXN=1e5+10;
const int MAXM=1e6+10;
struct node{
	ll x,y,sum;
	int id;
}a[MAXN];
int n;
ll m,ans,num,cnt;
pll ax[MAXN];
bool flag;
bool cmp(node A,node B){
	if(A.sum==B.sum) return A.x<B.x;
	return A.sum<B.sum;
}
ll f(ll xx,bool can){
	if(!can){
		if(xx%a[1].sum>a[1].x){
			return ((xx/a[1].sum)*2)+1;
		}
		else{
			return (xx/a[1].sum)*2;
		}
	}
	else{
		if(xx%a[1].sum>a[1].y){
			return ((xx/a[1].sum)*2)+1;
		}
		else{
			return (xx/a[1].sum)*2;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		ax[i].first=a[i].x;
		ax[i].second=a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	sort(ax+1,ax+n+1);
//	cout<<"a\n";
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<"\n";
//	}cout<<"\n";
//	cout<<"ax\n";
//	for(int i=1;i<=n;i++){
//		cout<<ax[i].first<<"\n";
//	}cout<<"\n";
	ans=0,cnt=m;
	flag=0;
	for(int i=0;i<=n;i++){
		if(ax[i].second==a[1].id) flag=1;
		if(cnt<0) break;
		cnt-=ax[i].first;
		if(cnt<0) break;
//		cout<<i<<" "<<f(cnt,flag)<<"\n";
		ans=max(ans,i+f(cnt,flag));
	}
	cout<<ans;
	return 0;
}
