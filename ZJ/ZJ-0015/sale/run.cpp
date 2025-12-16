#include<bits/stdc++.h>
using namespace std;
#define il inline
#define fi first
#define se second
#define mk make_pair
#define eb emplace_back
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef unsigned U;
typedef long long lr;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef vector<int> vi;
constexpr int inf32=0x3f3f3f3f,Inf32=0xc0c0c0c0;
constexpr lr inf64=0x3f3f3f3f3f3f3f3f,Inf64=0xc0c0c0c0c0c0c0c0;
template<typename T>il T Max(T x,T y) { return x>y? x:y; }
template<typename T>il T Min(T x,T y) { return x<y? x:y; }
constexpr int N=524300;
int n=11; string pre="sale",pre2="sale";
il void Solve()
{
	rep(i,1,n)
	{
		if(i==10) pre+=(char)(i/10^48);
		system(("cp "+pre+(char)(i%10^48)+".in "+pre2+".in").c_str());
		system(("cp "+pre+(char)(i%10^48)+".ans "+pre2+".ans").c_str());
		system(("time ./"+pre2).c_str());
		system(("diff -Zq "+pre2+".out "+pre2+".ans").c_str());
	}
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
	while(T--)
		Solve();
	return 0;
}