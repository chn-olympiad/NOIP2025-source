//think twice, code once
//2 hours, unstable
#include<iostream>
#include<algorithm>
using namespace std;
const int N=100003;
typedef long long ll;
ll n,m,x[N],y[N],ans;
int vis[N],tot;
struct prc{
	int cd,id;//another
	ll a,v;
}c[2*N];
void ad(ll v,int i,int id,ll a)
{
	c[++tot].cd=i;
	c[tot].id=id;
	c[tot].v=v;
	c[tot].a=a;
	return ;
}
bool cmp(prc s,prc t)
{
	if(s.v==t.v) return s.a<t.a;
	else return s.v<t.v;
}//?
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int s,t;
		cin>>s>>t;
		ad(s,i,1,t);
		ad(t,i,2,s);
	}
	sort(c+1,c+tot+1,cmp);
	for(int i=1;i<=tot;i++)
	{
		//cout<<c[i].v<<' '<<c[i].cd<<'\n';
		//cout<<ans<<" left:"<<m<<"\n";
		if(m<c[i].v) break;
		if(!vis[c[i].cd])
		{
			if(c[i].id==1) vis[c[i].cd]=1;
			else
			{
				vis[c[i].cd]=2;
				continue;
			}
			m-=c[i].v;
			++ans;
		}
		else
		{
			//if(vis[c[i].cd]==2) 
			ans+=(m/(c[i].a+c[i].v))*2;
			m%=(c[i].a+c[i].v);
			if(m>=c[i].v) ++ans,m-=c[i].v;
		}
	}
	cout<<ans<<std::flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}