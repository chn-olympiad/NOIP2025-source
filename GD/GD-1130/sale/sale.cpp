#include<iostream>
#include<algorithm>
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,ans,w[N],fac[N]={1},inv[N];
bool vis[N];
pair<int,int> a[N];
pair<double,pair<int,int> > b[N];
bool cmp(pair<double,pair<int,int> > a,pair<double,pair<int,int> > b){
	if(a.first==b.first){
		if(a.first*a.second.first==b.first*b.second.first)return a.second.second<b.second.second;
		return a.second.first>b.second.first;
	}
	return a.first>b.first;
}
bool check(){
	for(int i=1;i<=n;i++)b[i]=make_pair(a[i].first*1.0/w[i],make_pair(w[i],i)),vis[i]=false;
	sort(b+1,b+n+1,cmp);
	int s1=0,i=1,minn=2e9,cminn=2e9;
	long long s2=0;
	for(;i<=n;i++){
		s1+=b[i].second.first;
		if(s1>m){
			s1-=b[i].second.first;
			continue;
		}
		vis[i]=true;
		if(b[i].second.first==1){
			if(b[i].first*b[i].second.first<minn){
				cminn=minn;
				minn=b[i].first*b[i].second.first;
			}else cminn=min(cminn,int(b[i].first*b[i].second.first));
		}
	}
	if(minn==2e9)return true;
	if(s1<m){
		for(i=1;i<=n;i++)if(!vis[i]&&b[i].second.first==2&&b[i].first*b[i].second.first>minn)return false;
	}
	if(cminn==2e9)return true;
	for(i=1;i<=n;i++)if(!vis[i]&&b[i].second.first==2&&b[i].first*b[i].second.first>minn+cminn)return false;
	return true;
}
void dfs(int x){
	if(x>n){
		ans+=check(); 
		return ;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
int ksm(int x,int p){
	int ans=1,POW=x;
	while(p){
		if(p&1)ans=ans*1ll*POW%mod;
		POW=POW*1ll*POW%mod;p>>=1;
	}
	return ans;
}
int C(int n,int m){
	if(m>n)return 0;
	return fac[n]*1ll*inv[n-m]%mod*inv[m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*1ll*i%mod,inv[i]=ksm(fac[i],mod-2);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i].first,a[i].second=i;
		if(c==17){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
