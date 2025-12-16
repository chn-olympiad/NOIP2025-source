#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
#define eb emplace_back
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
template<class T>
void write(T x){
	if(x>=10)write(x/10);
	pc(x%10^48);
}
template<class T>
void writeln(T x){
	write(x);
	pln
}
void io(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
bool at(int s,int i){
	return (s&(1<<i-1));
}
const int maxn=5e4+5;
const ll mod=998244353;
int n,m,oldm;
ll a[maxn];
namespace SUB1{
	ll eval(vector<ll> rem1,vector<ll> rem2){
		reverse(rem1.begin(),rem1.end());
		reverse(rem2.begin(),rem2.end());
		ll res=0;
		while(!rem1.empty()&&!rem2.empty()){
			if(rem1.back()*2>rem2.back()){
				if(m)m--,res+=rem1.back();
				rem1.pop_back();
			}else{
				if(m>=2)m-=2,res+=rem2.back();
				rem2.pop_back();
			}
		}
		while(!rem1.empty()){
			if(m)m--,res+=rem1.back();
			rem1.pop_back();
		}
		while(!rem2.empty()){
			if(m>=2)m-=2,res+=rem2.back();
			rem2.pop_back();
		}
		return res;
	}
	void sol(){
		int ans=0;
		int all=(1<<n)-1;
		FOR(msk,0,all){
			vector<ll> rem1,rem2;
			vector<ll> pre2;
			FOR(i,1,n){
				if(at(msk,i)){
					rem1.eb(a[i]);
				}else{
					rem2.eb(a[i]);
				}
			}
			pre2=rem2;
			for(int i=1;i<pre2.size();i++)pre2[i]+=pre2[i-1];
			ll best=0;
			if(pre2.empty()){
				int lim=min(m,int(rem1.size()))-1;
				FOR(j,0,lim)best+=rem1[j];
			}else{
				if(min((int)rem2.size(),m/2)){
					best=pre2[min((int)rem2.size(),m/2)-1];
				//	printf("pre2 %lld\n",best);
				}
		//		printf("prebest %lld\n",best);
				ll pre=0;
				for(int i=0;i<rem1.size();i++){
					pre+=rem1[i];
					if(i+1>m)break;
					ckmx(best,pre+(min((int)rem2.size(),(m-(i+1))/2)?pre2[min((int)rem2.size(),(m-(i+1))/2)-1]:0));
			//		if(msk==6)printf("pre %d best %lld\n",pre,best);
				}
			}
		//	printf("msk %d best %lld eval %lld\n",msk,best,eval(rem1,rem2));
			m=oldm;
			ans+=(best==eval(rem1,rem2));
			m=oldm;
		}
		printf("%d\n",ans);
	}
}
void solve(int id_of_test){
	read(n);
	read(m);
	oldm=m;
	FOR(i,1,n){
		read(a[i]);
	}
	sort(a+1,a+n+1,[&](ll& a,ll& b){
		return a>b;
	});
	if(n<=10){
		SUB1::sol();
	}
}
int main(){
//	puts("wtf");
	io();
	int c,T=1;
	read(c);
	read(T);
	FOR(_,1,T){
		solve(_);
	}
	return 0;
}

