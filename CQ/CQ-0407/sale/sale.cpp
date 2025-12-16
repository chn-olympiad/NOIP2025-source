#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define ll long long
#define N 5005
using namespace std;
struct inf{
	ll xb,v,yj;
	long double x;
	bool operator <(const inf &z)const{
		if(x==z.x&&yj==z.yj)return xb<z.xb;
		if(x==z.x)return yj>z.yj;
		return x>z.x;
	}
}b[N];
ll c,T,n,m,ans,cnt,jlx,jly;
long double a[N];
void js(){
	for(int i=0;i<n;i++)
		if(b[i].yj>ans)
			jlx=i,ans=b[i].yj;
	for(int i=0;i<n;i++) 
		for(int j=0;j<n;j++)
			if(b[i].yj+b[j].yj>ans){
				jlx=i,jly=j;
				ans=b[i].yj+b[j].yj;
			}
}
void dfs(ll x,ll sum,ll jg){
	if(x==n||jg==m){
		ans=max(ans,sum);
		return;
	}
	dfs(x+1,sum,jg);
	if(jg+b[x].v<=m)
		dfs(x+1,sum+b[x].yj,jg+b[x].v);
}
int main(){
	IOS;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m,cnt=0;
		for(int i=0;i<n;i++)
			cin>>a[i];
		if(1<=c&&c<=5){
			for(int i=0;i<(1<<n);i++){
				ans=0;
				for(int j=0;j<n;j++){
					b[j].yj=a[j],b[j].xb=j;
					b[j].v=(i>>j&1)+1;
					b[j].x=(a[j]*1.0)/b[j].v;
				}
				sort(b,b+n);
				ll sum=0,tw=m;
				for(int j=0;j<n;j++)
					if(tw>=b[j].v)
						sum+=b[j].yj,tw-=b[j].v;
				dfs(0,0,0);
				if(sum==ans)cnt++;
			}
			cout<<cnt%(ll)998244353<<"\n";
			continue;
		}
		else if(m==2){/*Wrong*/
			jlx=jly=0,js();
			ll mod=998244353;
			ans=1;
			for(int i=1;i<n;i++)
				ans=ans*2%mod;
			if(jly==0)cout<<ans<<"\n";
			else cout<<ans/2<<"\n";
		}
	}
	return 0;
}
