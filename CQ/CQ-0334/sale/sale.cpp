#include <bits/stdc++.h>
using namespace std;
long long p=998244353,ts,t,n,m,l[10005],nl[10005],pw[10005],ys[10005],sum[10005],ans,br,a,b,c;
long long qpow(long long x,long long y){
	long long ml=1;
	while(y){
		if(y&1) ml=ml*x%p;
		x=x*x%p,y>>=1;
	}
	return ml;
}
long long get(int x,int y){
	if(x>=m-1 || (x+y)<(m-x-2)) return 0;
	return l[x+y]*nl[m-x-2]%p*nl[(x+y)-(m-x-2)]%p;
}
bool cmp(pair<int,int> x,pair<int,int> y){
	if(x.first!=y.first) return x.first<y.first;
	if(x.second<=n && y.second>n) return true;
	if(x.second>n && y.second<=n) return false;
	return x.second>y.second;
}
map<long long,long long> mp;
pair<long long,long long> x[10005];
int nxt(int k){
	while(k>0 && x[k].second>n) k--;
	return k;
}
int main() {
	ios::sync_with_stdio(false); 
	cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    l[0]=nl[0]=pw[0]=1;
    for(long long i=1;i<=5000;i++) l[i]=l[i-1]*i%p,pw[i]=pw[i-1]*2%p;
    nl[5000]=qpow(l[5000],p-2);
    for(long long i=4999;i>0;i--) nl[i]=nl[i+1]*(i+1)%p;
    cin>>ts>>t;
	while(t--){
		cin>>n>>m,ans=0,mp.clear();
		for(int i=1;i<=2*n;i++) x[i]={0,0},ys[i]=sum[i]=0; 
		for(int i=1;i<=n;i++) cin>>x[i].first,x[i].first*=2,x[i].second=i,x[i+n].first=x[i].first/2,x[i+n].second=i+n;
		sort(x+1,x+2*n+1,cmp);
		for(int i=1;i<=2*n;i++){
			sum[i]=sum[i-1]+(x[i].second<=n),ys[x[i].second]=i;
			if(x[i].second<=n && !mp[x[i].first]) mp[x[i].first]=i;
		}
		for(int i=1;i<=n;i++){
		    int ma=mp[x[ys[i]].first],k=nxt(ys[i+n]);
		    for(int j=ys[i+n];j<ma;j++){
		    	if(x[j].second>n) continue;
		    	while(k>0 && x[j].first+x[k].first>=x[ys[i]].first) k=nxt(k-1);
		    	ans+=get(n-sum[ys[i]],sum[ys[i]]-sum[j]-1)*pw[sum[k]]%p;
		    	if(ans>=p) ans-=p;
			}
		}
		ans=pw[n]-ans;
		if(ans<0) ans+=p;
		cout<<ans<<'\n';
	} 
	return 0;
}
