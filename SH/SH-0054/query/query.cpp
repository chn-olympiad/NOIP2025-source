#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll INF=1e15;
const ull BASE=240441620163;
void file(){
     freopen("query.in","r",stdin);
     freopen("query.out","w",stdout);
}
const ll N=50009;
ll n,a[N],s[N],q;
ull ans=0;
void input(){
	cin>>n;
	rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
}
vector<ll> add[N],Del[N];
multiset<ll> sa;
void solveBF(){
	rep(i,1,q){
		ll l,r; cin>>l>>r;
		ans=0;
		rep(i,1,n)add[i].clear(),Del[i].clear();
		rep(st,1,n){
			rep(ed,st+l-1,min(st+r-1,n)){
				ll sum=s[ed]-s[st-1];
//				cout<<st<<" "<<ed<<" "<<sum<<endl;
				add[st].push_back(sum);
				Del[ed+1].push_back(sum);
			}
		}
		sa.clear();
		rep(i,1,n){
			for(int j=0;j<add[i].size();j++)sa.insert(add[i][j]);
			for(int j=0;j<Del[i].size();j++)sa.erase(sa.lower_bound(Del[i][j]));
//			cout<<(*sa.rbegin())<<" ";
			ull ansi=i*(*sa.rbegin());
			ans^=ansi;
		}
//		cout<<endl;
		cout<<ans<<endl;
	}
}
int main(){
	file();
	input();
	solveBF();
	return 0;
}

