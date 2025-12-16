#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+5,mod=998244353;
ll Nothing,Q;
ll n,m,a[N],t[N],dp[45],ans;
bool sa;
//==================================================================
ll Bag(){
	memset(dp,0,sizeof dp);
	ll res=0;
	for(int i=1;i<=n;i++){
		for(int j=m-t[i];j>=0;j--){
			if(dp[j]==0&&j!=0) continue;
			dp[j+t[i]]=max(dp[j]+a[i],dp[j+t[i]]);
			res=max(dp[j],res);
			res=max(dp[j+t[i]],res);
		}
	}return res;
}
struct XJB{
	double num;
	ll low,og;
	bool operator < (const XJB &dt) const{
		if(num==dt.num) return og<dt.og;
		return num<dt.num;
	}
};
priority_queue<XJB,vector<XJB>,less<XJB> >q;
ll R(){
	ll dt=m;
	ll res=0;
	for(int i=1;i<=n;i++)
		q.push({a[i]*1.0/t[i],t[i],a[i]});
	while(!q.empty()&&m>0){
		if(m<q.top().low){ q.pop(); continue; }
		m-=q.top().low;
		res+=q.top().og;
		q.pop();
	}while(!q.empty()) q.pop(); 
	m=dt;
	return res;
}
void dfs(ll x){
	if(x>n){
		if(Bag()==R()) ++ans;
		ans%=mod;
		return ;
	}t[x]=1; dfs(x+1);
	t[x]=2; dfs(x+1);
}
ll Fastpow(ll now,ll cs){
	ll res=1;
	while(cs){
		if(cs&1) res*=now,res%=mod;
		now*=now; now%=mod;
		cs>>=1;
	}return res;
}
//==================================================================
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);	
	cin>>Nothing>>Q;
	while(Q--){
		cin>>n>>m; sa=true; ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[0]=a[1];
			if(a[i]!=a[i-1]) sa=false;
		}sort(a+1,a+n+1);
		if(sa){ cout<<Fastpow(2,n)<<'\n'; }
		else if(m==2){
			ll cnt=0;double maxx=a[n]*1.0/2;
			for(int i=1;i<=n;i++)
				if(a[i]<=maxx) ++cnt;
			ans+=Fastpow(2,cnt);
			maxx*=2; cnt=0;
			for(int i=1;i<n;i++)
				for(int j=i+1;j<=n;j++){
					if(a[i]*2>=maxx&&a[j]*2>=maxx)
						ans+=Fastpow(2,i-1),ans%=mod;
				}
			for(int i=1;i<=n;i++)
				if(a[i]*2>=maxx) ++ans,ans%=mod;
			cout<<ans<<'\n';
		}else{
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
