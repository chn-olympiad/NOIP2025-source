#include<bits/stdc++.h>
#define ll long long
#define pr pair<int,int> //ע�⣡
#define fi first
#define se second
using namespace std;
int n,m;
const int N =100005;
ll read()
{
	char p=getchar();
	ll l=1,ans=0;
	while(p<'0'||p>'9') 
	{
		p=getchar();
		if(p=='-') l=-1;
	}
	while(p>='0'&&p<='9')
	{
		ans=ans*10+p-'0';
		p=getchar();
		
	}
	return ans*l;
}
struct cd{
	double adv;
	ll a,b,num,tot;
	bool operator<(const cd &p)const{
	return adv>p.adv;
	}
}f[N];
priority_queue<cd> q;
//int A,B,C; 
ll p=0;
ll ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	f[0].tot=1e11;
	for(int i=1;i<=n;i++)
	{
		f[i].a=read(),f[i].b=read();
		f[i].adv=(f[i].a+f[i].b)*1.0/2;
		f[i].tot=f[i].a+f[i].b;
		f[i].num=2;
		if(f[p].tot>f[i].tot) p=i;
		q.push((cd){(double)f[i].a,0,0,1,f[i].a});
	}
	ans=(m/f[p].tot)*2;
//	cout<<ans;
	m%=f[p].tot;
	ll a=1e10,b=1e10;// ls now
	while(!q.empty())
	{
		cd x=q.top();
		q.pop();
	//	cout<<ans<<' '<<m<<endl;
		if(m>=x.tot)
		{
			m-=x.tot;
			ans++;
			continue;
		}
		swap(a,b);
		b=x.tot;
		if((a+b)<f[p].tot)
		{
			m+=(f[p].tot-a-b);
			a=1e10,b=1e10;
		}
	
	}
/*	while(!q.empty())
	{
		cd x=q.top();
		q.pop();
		double adv=x.adv;
		ll tot=x.tot,num=x.num;
	//	cout<<m<<' '<<tot<<' '<<num<<' '<<endl;
		if(tot>m) continue;
		if(num==1)
		{
			ans++;
			m-=tot;
		}
		else {
			ans+=(int)(m/tot)*2;
			m%=tot;
		}
	}*/
	printf("%lld",ans);
	
	
	
	
	
	
	
//	printf("Hello,World!");
	return 0;
}
