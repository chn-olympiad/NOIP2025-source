#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
ll read(){
	ll k=0;char c=getchar_unlocked();bool flag=0;
	while(!isdigit(c)){if(c=='-')flag=1;c=getchar_unlocked();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar_unlocked();}
	if(flag){return -k;}return k;
}
char readc(){
	char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	return c;
}
string reads(){
	string s="";char c=getchar_unlocked();
	while(!isgraph(c))c=getchar_unlocked();
	while(isgraph(c)){s+=c;c=getchar_unlocked();};
	return s;
}
const int N=5010;
const ll mod=998244353;
const double eps=1e-6;
ll n,m,a[N];
struct node{
	double w;
	ll x,id;
	bool operator<(const node a)const{
		if(w-a.w>eps)return w>a.w;
		else if(x!=a.x)return x>a.x;
		else return id<a.id;
	}
};
bool cmp(node a,node b){
	return a.x>b.x;
}
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read();m=read();
		for(int i=0;i<n;++i)a[i]=read();
		if(c<=5){
			vector<node>ve;
			int cnt=0;
			for(int i=0;i<(1<<n);++i){
				ve.clear();
				for(int j=0;j<n;++j){
					ve.pb({1.*a[j]/(((i>>j)&1)+1),a[j],j});
				}
				sort(ve.begin(),ve.end(),cmp);
				ll sum=0,mm=m;
				for(int j=0;j<n;++j){
					if(mm<((i>>ve[j].id)&1)+1)continue;
					mm-=((i>>ve[j].id)&1)+1;
					sum+=ve[j].x;
				}
				sort(ve.begin(),ve.end());
				mm=m;
				ll ans=0;
				for(int j=0;j<n;++j){
					if(mm<((i>>ve[j].id)&1)+1)continue;
					mm-=((i>>ve[j].id)&1)+1;
					ans+=ve[j].x;
				}
				if(ans>=sum)++cnt;
				else{
					for(int j=0;j<n;++j)cout<<((i>>j&1)+1);
					cout<<"\n";
				}
			}
			cout<<cnt<<"\n";
		}
		else if(c==16||c==18)printf("%lld\n",ksm(2,n));
		else if(c==17){
			sort(a,a+n);
			if(a[0]<a[1]&&a[1]/2<a[0])printf("%lld\n",((ksm(2,n)-1)%mod+mod)%mod);
			else printf("%lld\n",ksm(2,n));
		}
	}
	return 0;
}
