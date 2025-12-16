#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define frep1(i,s,t) for(int i=s;i>t;i--)
#define set(ai,aa) memset(ai,aa,sizeof(ai))
using namespace std;
const int N=1e6+5;
int n,m,ai[N],bi[N],sm=0,mn=1e17,ans=0,f[N],x,mx;
struct node{
	int a,b;
}vi[N];
bool cmp(node a,node b){return a.a<b.a;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rep(i,1,n){
		cin>>ai[i]>>bi[i],sm+=ai[i];
		vi[i]=node{ai[i],bi[i]};
		mn=min(mn,ai[i]+bi[i]);
	}
	sort(vi+1,vi+1+n,cmp);
	rep(i,1,n)if(m>=vi[i].a&&vi[i].a*2<=mn)ans++,mx=vi[i].a,m-=vi[i].a,x=i;
	ans+=m/mn*2;
	m%=mn;
	if(m+mx>=mn)ans++,m-=mn-mx;
	rep(i,1,n)if(m>=vi[i].a&&vi[i].a*2>mn)ans++,m-=vi[i].a;
//	rep(i,1,n)if(m>=vi[i].b)ans++,m-=vi[i].b;cout<<endl;
	cout<<ans<<endl;
	return 0;
}
