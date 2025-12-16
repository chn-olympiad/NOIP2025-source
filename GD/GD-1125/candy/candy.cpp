#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=2e5+5,inf=3e18,mod=998244353;
int n,m,x[MAXN],s[MAXN],minn=inf,ans=0;
//int f[MAXN],g[MAXN];
//typedef pair<int,int> pir;
//vector<int> v;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1,y;i<=n;i++){
		cin>>x[i]>>y;
//		s[i]=x[i]+y;
		minn=min(minn,x[i]+y);
//		int j=1;
//		for(;j*s[i]<=m;j<<=1)
//			v.emplace_back(j*s[i]);
//		j>>=1;
//		if(m>j*s[i])
//			v.emplace_back(m-j*s[i]);
	}
//	sort(s+1,s+n+1);
//	cerr<<"s: ";
//	for(int i=1;i<=n;i++)
//		cerr<<s[i]<<" ";
//	cerr<<"\n";
//	sort(v.begin(),v.end());
//	for(auto i:v){
//		if(m>=i){
//			m-=i;
//			ans+=2;
//		}else
//			break;
//	}
//	for(int i=1;i<=n;i++)
//		for(int k=1;s[i]*k<=m;k++)
//			for(int j=m;j>=s[i]*k;j--)
//				if(f[j-s[i]*k]+2*k>f[j])
//					f[j]=f[j-s[i]*k]+2*k,g[j]=g[j-s[i]*k]+s[i];
//	cerr<<"f: ";
//	for(int i=0;i<=m;i++)
//		cerr<<f[i]<<" ";
//	cerr<<"\n";
//	ans+=(m/minn)<<1;
//	cerr<<f[m]<<" "<<g[m]<<"\n";
//	ans=f[m];
//	m%=minn;
//	m-=g[m];
//	cerr<<"got minn="<<minn<<"\n";
//	cerr<<"now m="<<m<<"\n";
	sort(x+1,x+n+1);
//	cerr<<"x: ";
//	for(int i=1;i<=n;i++)
//		cerr<<x[i]<<" ";
//	cerr<<"\n";
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+x[i];
	for(int i=0;i<=n;i++)
		ans=max(ans,i+(((m-s[i])/minn)<<1));
	cout<<ans;
//	memset(f,0,sizeof(f));
//	for(int i=1;i<=n;i++)
//		for(int j=m;j>=x[i];j++)
//			f[j]=max(f[j],f[j-x[i]]+1);
//	cout<<ans+f[m];
	return 0;
}

