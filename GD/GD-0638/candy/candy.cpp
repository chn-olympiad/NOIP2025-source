#include<bits/stdc++.h>
#define P pair<int,pair<int,int> >
#define pr first
#define ki second.first
#define o second.second
typedef long long ll;
using namespace std;
struct tang{
	int nb,k;
}p0[100010];
int n,a[100010][2],avk;
bool v[100010];
ll m,b,ans,avmn=2e9;
priority_queue<P,vector<P>,greater<P> > p;

int read(){
	
	char x=getchar();
	int s=0,f=1;
	while(x!='-'&&(x<'0'||x>'9')) x=getchar();
	if(x=='-') { f=-1; x=getchar();}
	while(x>='0'&&x<='9') {	s=s*10+x-'0'; x=getchar(); }
	return s*f;
	
}

bool px0(tang a,tang b){
	return a.nb<b.nb;
}

ll sx(ll m_)
{
	ll s=0;
	int p_[100010];
	while(m_>p.top().pr){
		int kk=p.top().ki;
		while(p.top().o!=v[kk]){
			p.pop();
			kk=p.top().ki;
		}
		if(m_>p.top().pr){
			m_-=p.top().pr;
			p_[++s]=kk;
			p.pop();
		}
	}
	for(int i=1;i<=s;i++)
	{
		int kk=p_[i];
		int oo=v[kk];
		p.push( P(a[kk][oo],pair<int,int>(kk,oo)) );
	}
	return s;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		a[i][0]=read();a[i][1]=read();
		p0[i].k=i; p0[i].nb=a[i][0];
		if(avmn>a[i][0]+a[i][1]){
			avmn=a[i][0]+a[i][1];
			avk=i;
		}
		p.push( P(a[i][0],pair<int,int>(i,0)) );
	}
	sort(p0+1,p0+n+1,px0);
	
	ll s_=m/avmn;
	ans=max(ans,s_*2+sx(m-s_*avmn));
	
	for(int i=1;i<=n;i++)
	{
		b+=p0[i].nb;
		v[p0[i].k]=1;
		p.push( P(a[i][1],pair<int,int>(i,1)) );
		ll ss=(m-b)/avmn;
		ans=max(ans,i+ss*2+sx(m-b-ss*avmn));
		
//		cout<<i<<"# "<<ss<<" "<<sx(m-b-ss*avmn)<<"\n";
		
	}
	cout<<ans<<"\n";
	return 0;
}

