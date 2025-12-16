#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#define ll long long
using namespace std;
const ll N=5005;
const ll MOD=998244353;
struct node{ll val,id;}a[N];
ll n,m;
inline bool cmp(node x,node y){
	if(x.val==y.val) return x.id<y.id;
	return x.val>y.val;
}
void BIT(ll x){
	for(ll i=0;i<n;i++) cout<<((x>>i)&1);
	cout<<"\n";
}
void solve20pts(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].val;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
//	for(ll i=1;i<=n;i++) cout<<a[i].val<<' ';
//	cout<<"\n"; 
//	cout<<a[1].val/2<<"\n";
	ll ans=0,nm;
	for(ll i=0;i<(1<<n);i++){
		nm=m;
		vector<ll> ones,twos;
		ones.clear(),twos.clear();
		for(ll j=0;j<n;j++){
			if((i>>j)&1) twos.push_back(j+1);
			else ones.push_back(j+1);
		}
//		if(i==4) cout<<twos[0]<<" "<<ones[0]<<" "<<ones[1]<<"\n";
		ll lz1=ones.size(),lz2=twos.size(),top1=0,top2=0;
		while(top1<lz1||top2<lz2){
			if(top1<lz1&&top2<lz2){
				if(a[ones[top1]].val*2>a[twos[top2]].val) nm-=1,top1++;
				else{
					if(a[ones[top1]].val*2<a[twos[top2]].val){
						if(nm<2) nm-=1,top1++;
						else nm-=2,top2++;
					}
					else{
						if(nm>=2) nm-=2,top2++;
						else nm-=1,top1++;
					}
				}
			}
			else{
				if(top1<lz1) nm-=1,top1++;
				else{
					if(nm<2) break;
					nm-=2,top2++;
				}
			}
			if(nm<=0) break;
		}
		if(top2==lz2){ans++;continue;}
		if(!top1){ans++;continue;}
		if(top1<2&&!nm){ans++;continue;}
		if(nm){if(a[twos[top2]].val>a[ones[top1-1]].val){
//			BIT(i);
			continue;
		}}
		else if(a[twos[top2]].val>a[ones[top1-1]].val+a[ones[top1-2]].val){
//			BIT(i);
			continue;
		}
		ans++;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll c,T;cin>>c>>T;
	while(T--){
		solve20pts();
	}
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
