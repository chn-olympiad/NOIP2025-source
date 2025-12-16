#include<bits/stdc++.h>
#define double long double
#define fst first
#define snd second
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;
int ID,T,n,m,k,a[N],b[N],c[N][N],s[N][N];
//pair<double,int>d[N];
map<int,int>mp;
ll ans;
//double w;
//vector<int>v,u;
inline int fpow(ll n,int m){
	ll res=1;
	while(m){
		if(m&1)res=res*n%mod;
		n=n*n%mod,m>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>ID>>T,c[0][0]=1,s[0][0]=1;
	for(int i=1;i<N;i++){
		c[i][0]=1,s[i][0]=s[i-1][0]+1;
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod,s[i][j]=(s[i-1][j]+c[i][j])%mod;
	}
	while(T--){
		cin>>n>>m,ans=0,a[n+1]=1e9,mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i],mp[a[i]]++,b[i]=a[i]<<1;
		sort(b+1,b+n+1),sort(a+1,a+n+1,greater<int>());
		for(int i=1,p,q;i<m;i++){
			p=upper_bound(b+1,b+n+1,a[i])-b;
			p=n-p+1;
			if(!p)continue;
			q=upper_bound(a+1,a+n+1,a[i]-a[p],greater<int>())-a;
//			cout<<p<<' '<<q<<'\n';
//			if(0<=m-2-(p-2)&&m-2-(p-2)<=p-2)
//				ans=(ans+1ll*c[p-2][m-2-(p-2)]*fpow(2,n-q)%mod)%mod;
			if(0<=m-2-(p-2)&&m-2-(p-2)<=p-2)
				ans=(ans+1ll*(s[p-2][m-2-(p-2)]+(i>2)*(mod-s[i-2][m-2-(p-2)]))%mod*mp[a[p]]%mod*fpow(2,n-p)%mod)%mod;
//			cout<<ans<<' '<<p-2<<' '<<m-2-(p-2)<<'\n';
			
		}
		cout<<(fpow(2,n)-ans+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
48 33 24 24 25
23
*/
/*
卒了，没调出来 

关山难越，更多的关山难越
拼命向前，连自身存在都抛却
庙堂太深，太远，渺小的呼声不被听见
在这被瓜分完的世界
在这穷途末路的旷野
卷！ 
*/ 
