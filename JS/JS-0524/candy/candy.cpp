#define ll long long
#include<bits/stdc++.h>
using namespace std;
ll m,ans=0;
int n,cnt=0;
ll a[100010],b[100010];// a:one b:double
struct node
{
	ll j;
	bool z;
}  d[200010];
void ini(ll jg,bool z)//z:0:one 1:double
{
	d[++cnt].j=jg;
	d[cnt].z=z;
	int i=cnt;
	while(i>1)
	{
		if(d[i].j>=d[i/2].j)
		{
			return;
		}
		swap(d[i],d[i/2]);
		i/=2;
	}
}
node gi()
{
	node opt=d[1];
	d[1]=d[cnt];
	cnt--;
	int i=1;
	while(i<=cnt)
	{
		if(i*2>cnt) break;
		if(i*2==cnt)
		{
			if(d[i*2].j<d[i].j)
			{
				swap(d[i],d[i*2]);
			}
			break;
		}
		if(d[i*2].j>d[i*2+1].j)
		{
			if(d[i*2+1].j<d[i].j)
			{
				swap(d[i],d[i*2+1]);
				i=i*2+1;
				continue;
			}
			break;
		}
		if(d[i*2].j<d[i].j)
		{
			swap(d[i],d[i*2]);
			i=i*2;
			continue;
		}
		break;
	}
	return opt;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m*=2;
	for(int i=1;i<=n;i++)
	{
		ll x;
		cin>>a[i]>>x;
		b[i]=a[i]+x;
		a[i]*=2;
		ini(a[i],0);
		ini(b[i],1);
	}
	ll lst=0;
	while((m)&&(cnt))
	{
		node f=gi();
		if(f.z==0)
		{
			//cout<<f.j<<' '<<f.z<<' '<<ans<<' '<<m<<endl;
			m-=f.j;
			if(m<0)
			{
				m+=f.j;
			//	cout<<f.j<<' '<<f.z<<' '<<ans<<' '<<m<<endl;
				break;
			}
			ans++;
			lst=f.j;
		//	cout<<f.j<<' '<<f.z<<' '<<ans<<' '<<m<<endl;
			continue;
		}
		ll nj=(ll)f.j*2;
		ll ls=m/nj;
		ls*=2;
		ans+=(ll)ls;
		m%=nj;
		if((m+lst)>=nj)
		{
			m+=lst;
			m-=nj;
			ans++;
			lst=0;
			ls++;
		}
	/*	if(ls==0)
		break;*/
	//	lst=0;
	//	cout<<f.j<<' '<<f.z<<' '<<ans<<' '<<m<<endl;
	}
	cout<<ans;
	return 0;
}
