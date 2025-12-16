//candy 
/*
	首先对于所有的 s[i]=x[i]+y[i]，我们选择 s[i] 最小的那个疯狂两个两个买
	对于 s[i] 不是最小的，如果 x[i]<y[i] ，我们可能会尝试买 x[i],但是不会选择买 y[i]
	如果 x[i]>=y[i]，那么我们一定不会优先选择。
	那么我们考虑 m%s[i] 的余数，拿余数去选择购买若干个最小的x[i] 
	还有一种可能就是买了 基数个 s[i] 最小值，另外算一遍答案取最大值即可
	
	总结了一下，最终的答案一定是买了若干个不重的 x[i] 和若干个 mins，如果又买了一个 y[i]，那么必须要
	买过对应的 x[i]，那么就会凑出 s ，如果是 mins ，就可以凑出来，否则不行。
	那么可以枚举选择了前 k 小的 x[i] ，然后拿剩下的钱去买 mins即可。 
*/

#include<bits/stdc++.h>
#define gc getchar
//#define gc getchar_unlocked
#define ll long long
#define ull unsigned long long
#define uint unsigned int
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

using namespace std;
const int N=1e5+10;
ll n,mins,m,ans,s;
pii a[N];
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("tmp.out","w",stdout);

	cin>>n>>m;
	mins=2e9;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		mins=min(mins,1LL*a[i].fi+a[i].se);
	}
	sort(a+1,a+1+n); 
	ans=m/mins*2;
	for(int i=1;i<=n;i++){
		s+=a[i].fi;
		if(s>m)break;
		ans=max(ans,i+(m-s)/mins*2);
	}	
	cout<<ans<<endl;
	
	return 0;
}


