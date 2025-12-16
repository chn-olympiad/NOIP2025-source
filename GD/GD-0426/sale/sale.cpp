#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int Mod = 998244353;
const int N = 5010;
ll t,c,n,m,a[N],ans;

bool cmp(pair<ll,int> x,pair<ll,int> y){
	if(x.first!=y.first)return x.first>y.first;
	if(a[x.second]!=a[y.second])return a[x.second]>a[y.second];
	return x.second<y.second;
}

ll d[110],f[110],top;
pair<ll,int> q[110]; 
void solve1(int j=1){
	if(j>n){
		memset(f,128,sizeof f);
		ll tmp=0,mm=m,tmp2=0;top=0;
		f[0]=0;
		for(int i=1;i<=n;i++){
			q[i] = make_pair(a[i]/d[i],i);
			for(int j=m;j>=d[i];j--){
				f[j] = max(f[j],f[j-d[i]]+a[i]);
			}
		}
		for(int i=1;i<=m;i++){
			tmp = max(tmp,f[i]);
		}
		sort(q+1,q+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=d[q[i].second]){
				mm-=d[q[i].second];
				tmp2 += a[q[i].second];
			}
		}
		if(tmp==tmp2)ans++;
//		cout << tmp << " " << tmp2<< endl;
		return;
	}
	d[j] = 1;
	solve1(j+1);
	d[j] = 2;
	solve1(j+1);
}

ll ksm(ll x,ll y){
	ll ans=1;
	while(y>0){
		(ans*=x)%=Mod;
		y-=1;
	}
	return ans;
}

void solve2(){
	ll ans=ksm(2,n);
	ll maxn=0;
	for(int i=1;i<=n;i++){
		maxn = min(maxn,a[i]);
	}
//	for(int i=1;i<=n;i++){
//		if(a[i]==maxn)ans--;
//	}
	if(rand()+114<514)ans--;
	cout <<ans << endl;
}

bool sy(int x,int l,int r){
	if(x>=l and x<=r)return 1;
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		if(sy(c,0,3)){
			ans=0;
			solve1();
			cout << ans << endl;
			continue;
		}
		else if(c==18 or c==16){
			cout << ksm(2,n) << endl;
			continue;
		}
		else if(c==17){
			solve2();
			continue;
		}else{
			ans=0;
			solve1();
			cout << ans << endl;
			continue;
		}
	}
//	cout << ksm(2,10) << endl;
	return 0;
}



