#include<bits/stdc++.h>
using namespace std;
#define FOR_R(i,a,b)	for(int i=a;i<=b;i++)
const long long N=5100,mod=998244353;
long long n,m,a[N],T,c,f[N*4],ans,Btag,qq[N];
struct P{
	int aa,x,w,id;	
}l[N],s[N];
bool cmp(P u,P v){
	if(u.x==v.x&&u.aa==v.aa)	return u.id<v.id;
	if(u.x==v.x)	return u.aa>v.aa;
	return u.x>v.x;
}
void dfs(int t){
	if(t>n){
		FOR_R(i,1,n)	s[i]=l[i];
		sort(s+1,s+n+1,cmp);
		//FOR_R(i,1,n)	cout<<s[i].aa<<" "<<s[i].w<<" "<<s[i].x<<"\n";
		memset(f,0,sizeof(f));
		FOR_R(i,1,n)	for(int j=m;j>=s[i].w;j--)	
			f[j]=max(f[j],f[j-s[i].w]+s[i].aa);
		
		long long sum=0,t=0;
		FOR_R(i,1,n)	{
			if(sum+s[i].w<=m)	{
				sum+=s[i].w;
				t+=s[i].aa;
			}
		}
		if(t>=f[m])	ans++;
		//cout<<f[m]<<" "<<t<<"\n\n";
		ans%=mod;
		return;
	}
	l[t]={a[t],a[t],1,t};
	dfs(t+1);
	l[t]={a[t],a[t]/2,2,t};
	dfs(t+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ans=0;Btag=0;
		FOR_R(i,1,n)	{
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])	Btag=1;
		} 
		if(!Btag||m==2*n-1){
			ans=1;FOR_R(i,1,n)	ans=(ans*2)%mod;
			cout<<ans<<"\n";
			continue;
		}
		if(m==n*2-2){
			long long cnt=0,mn;
			FOR_R(i,1,n)	mn=min(mn,a[i]);
			FOR_R(i,1,n)	if(a[i]/2<=mn&&a[i]!=mn)	qq[++cnt]=a[i];
			cnt=unique(qq+1,qq+cnt+1)-qq; 
			ans=1;FOR_R(i,1,n)	ans=(ans*2)%mod;
			cout<<ans-cnt<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
} 
