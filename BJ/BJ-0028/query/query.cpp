// And in that light, I found deliverance.
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const int DC=0;
const ll mod=0;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b,ll p=mod){ll s=1;for(;b;b>>=1,a=a*a%p)if(b&1)s=s*a%p;return s;}

int n,ql,qr;
ll ans[50005],a[50005],tmp[50005],s[50005];
void solve(int l,int r){
	if(r-l+1<ql)return;
	if(l==r){
		ans[l]=max(ans[l],a[l]);
		return;
	}
	int mid=l+r>>1;
	solve(l,mid),solve(mid+1,r);
	int _l=max(l,mid+2-qr),_r=min(r,mid-1+qr);
	for(int i=_l;i<=_r;i++)tmp[i]=-1e18;
	deque<int>q;
	int p=r+1;
	for(int i=mid;i>=_l&&i+qr-1>mid;i--){
		while(p-1>mid&&(p-1)-i+1>=ql){
			--p;
			while(q.size()&&s[q.back()]<s[p])q.pop_back();
			q.pub(p);
		}
		while(q.size()&&q.front()-i+1>qr)q.pop_front();
		tmp[i]=(q.size()?s[q.front()]-s[i-1]:-1e18);
	}
	while(q.size())q.pop_back();
	p=l-1;
	for(int i=mid+1;i<=_r&&i-qr+1<=mid;i++){
		while(p+1<=mid&&i-(p+1)+1>=ql){
			++p;
			while(q.size()&&s[q.back()-1]>s[p-1])q.pop_back();
			q.pub(p);
		}
		while(q.size()&&i-q.front()+1>qr)q.pop_front();
		tmp[i]=(q.size()?s[i]-s[q.front()-1]:-1e18);
	}
	for(int i=_l+1;i<=mid;i++)tmp[i]=max(tmp[i],tmp[i-1]);
	for(int i=_r-1;i>mid;i--)tmp[i]=max(tmp[i],tmp[i+1]);
	for(int i=_l;i<=_r;i++)ans[i]=max(ans[i],tmp[i]);
}

void __INIT__(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
void __SOLVE__(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	int q;cin>>q;while(q--){
		cin>>ql>>qr;
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		solve(1,n);
		unsigned long long qnq=0;
		for(int i=1;i<=n;i++)qnq^=(unsigned long long)i*ans[i];
		cout<<qnq<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__INIT__();
	int T;DC?cin>>T,1:T=1;
	while(T--)__SOLVE__();
	return 0;
}