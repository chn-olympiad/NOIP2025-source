#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const ll N=1e5+7;
ll n,m;
struct Node{
	int id;
	ll sum;
} f[N],x[N];
ll y[N];
bool cmp(Node a,Node b){
	return a.sum<b.sum;
}
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i].sum,&y[i]);
		f[i].sum=x[i].sum+y[i];
		f[i].id=i;
		x[i].id=i;
	}
	sort(f+1,f+1+n,cmp);
	ll v=f[1].sum;
	ll au=0,x0=x[f[1].id].sum,y0=y[f[1].id];
	ans=(m/v)*2;
	if(m%v>=x0){
		ans++;
	}
	sort(x+1,x+1+n,cmp);
	ll m0,res;
	bool has=false;
	for(int i=1;i<=n;i++){
		if(x[i].id==f[1].id) has=true;
		m0=m,res=0;
		au+=x[i].sum;
		m0-=au;
		res+=i;
		if(m0<0) break;
		res+=(m0/v)*2;
		m0=m0%v;
		if(has && m0>=y0){
			res++;
		}
		else if(!has && m0>=x0){
			res++;
		}
		ans=max(ans,res);
	}
	cout << ans;
	return 0;
} 
