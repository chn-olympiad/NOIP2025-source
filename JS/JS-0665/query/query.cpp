#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define PLL pair<ll,ll>
const ll N=5e3+10;
ll n;
ll a[N];
ll q;
ll ans[N];
ll s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n;
	s[0]=0;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ull res=0;
		for(ll i=1;i<=n;i++){
			ans[i]=-1e18;
		}
		ll L,R;
		cin>>L>>R;
		for(ll len=L;len<=R;len++){
			for(ll l=1;l<=n-len+1;l++){
				ll r=l+len-1;
				ll sum=s[r]-s[l-1];
				for(ll i=l;i<=r;i++){
					ans[i]=max(ans[i],sum);
				}
			}
		}
		for(ll i=1;i<=n;i++){
			ull tmp=ull(i)*ans[i];
			res^=tmp;
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
[Chinglish]
08:43 Maybe I can solve T1
08:54 Okay I Accepted some of the samples.T1 looks like green.
09:38 Ahhhhh candy candy6.in
09:56 Uh I give up.I guess it's solution is greedy but just can't solve it.Maybe I can write under the special condition A(have no idea on B).
10:09 Okay A finished & go on to T2
10:23 Does T2 mean:under how many kinds of conditions does R's greedy solution is the best?
10:40 Oh yeah I know how to solve it when m==2!
10:46 Oh no the solution above is wrong || @10:40 Oh yeah I know how to solve it when m==2!
11:04 bash: cd: Desptop: 没有那个文件或目录
11:07 Get [12,16]pts on T2.I don't even know if I can get the points on A.
11:10 Oh gosh I totally forgot about the mod
11:13 Maybe I can get the 4 points on A
11:14 Move on to T3.
12:08 8pts on T3...Can't even work out 13~14,which has the condition of m==2.I'm vegetable.
12:11 Move on to T4.
12:38 Finished T4.
12:41 Finsihed testing T4.Get 5pts.
12:51 Don't have enough time to make T1 better...
12:57 Seem's like time's up.Bye bye.
candy.cpp 998bytes
sale.cpp 1241bytes
tree.cpp 1875bytes
query.cpp 1928bytes
[15,80]+16+[8,32]+5=[44,133]
luogu UID:748859
*/