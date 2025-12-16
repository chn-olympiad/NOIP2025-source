#include <bits/stdc++.h>
using namespace std;

const int NN=100005;
int x[NN],y[NN],xsd[NN];
int n;
long long m;

struct note
{
	int z,f=0;
}p[NN];

bool mycmp(note a,note b)
{
	return (a.z*1.0+a.f*1.0/10.0)<(b.z*1.0+b.f*1.0/10.0);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		p[i].z=(x[i]+y[i])/2;
		if((x[i]+y[i])%2==1) p[i].f=5;
	}
		
	sort(x+1,x+n+1);
	sort(p+1,p+n+1,mycmp);
	
	long long ans=0;
	for(int i=1;i<=n;i++)
	{
		if(x[i]*1.0>=p[1].z*1.0+p[1].f*1.0/10.0) break;
		if(m-x[i]<0) break;
		ans++;
		m-=x[i];
		//cout<<i<<"  "<<x[i]<<" aaa "<<m<<endl;
		//if(i>10) break;
	}
	/*cout<<"hhhh "<<ans<<endl<<endl;
	for(int i=1;i<=n;i++) cout<<"xx "<<x[i]<<endl;
	for(int i=1;i<=n;i++) cout<<"bb "<<p[i].z<<" "<<p[i].f<<endl;*/
	ans=ans+m*1.0/(p[1].z*1.0+p[1].f*1.0/10.0);
	cout<<ans;
	
	return 0;
}

