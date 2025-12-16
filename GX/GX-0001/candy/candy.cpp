#include<iostream>
#include<algorithm>
#include<queue>
auto III=freopen("candy.in","r",stdin);
auto OOO=freopen("candy.out","w",stdout);
auto SSS=std::cin.tie(0)->sync_with_stdio(0);
#define LL long long
#define pb push_back
#define SIZ(x) (signed)((x).size())
#define rep(i,l,r) for(signed i=(l), i##_=(r); i<=i##_; i++)
#define per(i,l,r) for(signed i=(l), i##_=(r); i>=i##_; i--)
void tomax(auto& x,auto&& y){ if(y>x) x=y; }
void tomin(auto& x,auto&& y){ if(y<x) x=y; }
using namespace std; namespace __{

#define int LL
constexpr LL N=1e5+5, INF64=1LL<<61;
int n,m;
struct aa{int x,y;} a[N];

void main(){
	// signed cse; for(cin>>cse; cse--; clear())
[&](){
	cin>>n>>m;
	int mn=INF64;
	rep(i,1,n){
		cin>>a[i].x>>a[i].y;
		tomin(mn, a[i].x+a[i].y);
	}

	int s=0;
	rep(i,1,n){
		if(a[i].x<mn){
			s+=a[i].x;
		}
	}

	int k=max((m-s)/mn,0LL);
	m-=k*mn;
	
	int sum=0;
	priority_queue<int> q;
	rep(i,1,n){
		if(a[i].x<mn){
			q.push(a[i].x);
			sum+=a[i].x;
		}
	}

	while(sum>m) sum-=q.top(), q.pop();
	int res=k*2+SIZ(q), ans=res;

	while(SIZ(q)){
		sum-=q.top();
		q.pop();
		res--;
		while(m-mn>=sum){
			res+=2;
			m-=mn;
		}
		tomax(ans,res);
	}
	cout<<ans<<'\n';
}();}}
signed main(){__::main();return 0;}
