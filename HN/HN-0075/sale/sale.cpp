//比十年更早之前，我便歌颂着明天
//如果我能单纯爱上一片树叶，是否就能做到再次爱上这个世界
#include <bits/stdc++.h>

#define pb push_back
#define fst first
#define sec second

using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;

const int N = 5e3+50;const ll P = 998244353;
int c;

namespace sharweek{

ll a[N];int is[N];double b[N];int d[N];
int n,m;

bool cmp1(int x,int y){
	if(b[x]==b[y])return x<y;
	return b[x]>b[y];
}

void sol1(){
	ll ans=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++){
			is[i]=((s>>(i-1))&1);
		}
		for(int i=1;i<=n;i++){
			if(is[i]) b[i]=a[i]/2.0;
			else b[i]=a[i];
			d[i]=i;
		}
		sort(d+1,d+1+n,cmp1);ll mo=m,ans1=0,qwq=0;
		priority_queue<int> q;
		for(int i=1;i<=n;i++){
			if(mo<2&&is[d[i]]==1){
				qwq=max(qwq,a[d[i]]);
				continue;
			}
			ans1+=a[d[i]];if(!is[d[i]]) q.push(-a[d[i]]);
			mo-=1+is[d[i]];
			if(mo==0) break;
		}
		if(q.empty()){
			ans++;continue;
		}
		if(q.size()==1){
			ll a1=-q.top();
			if(a1>=qwq) ans++;
			continue;
		}
		ll a1=-q.top();q.pop();ll a2=-q.top();
		if(a1+a2>=qwq) ans++;
	}
	cout<<ans<<endl;
}


ll jc[N],ijc[N];

ll qpow(ll aa,int x){
	ll ans=1;while(x){
		if(x%2==1) ans=ans*aa%P;
		x>>=1,aa=aa*aa%P;
	}
	return ans;
}
ll inv(ll aa){
	return qpow(aa,P-2);
}
ll C(int x,int y){
	if(x<y||y<0) return 0;
	return jc[x]*ijc[y]%P*ijc[x-y]%P;
}

void mian(){
	cin>>n>>m;jc[0]=1;ijc[0]=1;
	for(int i=1;i<=n;i++){
		jc[i]=jc[i-1]*i%P;ijc[i]=inv(ijc[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c<5){
		sol1();return;
	}
	if(c==18){
		cout<<jc[n]<<endl;return;
	}
	sort(a+1,a+1+n);ll ans=0;
	for(int z=1;z<=n;z++){
		int l=n-z-1;
		int r=upper_bound(a+1,a+1+n,a[z]/2)-a-2;
		for(int x=0;x<z;x++){
			int sr=lower_bound(a+1,a+1+n,a[z]-a[x])-a-1;
			if(sr<=r) continue;
			int s=sr-r;
			//cout<<a[z]<<","<<a[x]<<","<<a[sr]<<":"<<l<<" "<<r<<endl;
			//if(a[r]>2*a[x]) continue;
			ans=(ans+qpow(2,x)*s%P*C(n-r-2,m-2-l)%P)%P;
		}
	}
	cout<<(qpow(2,n)+P-ans)%P<<endl;
	
	return;
}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _=1;
	cin>>c>>_;
	while(_-->0){
		sharweek::mian();
	}
	
	return 0;
}
/*
象牙塔今天倒毁了
结果抗争也是有勇无谋
*/
