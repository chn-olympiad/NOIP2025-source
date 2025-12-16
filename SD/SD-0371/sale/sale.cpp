#include<bits/stdc++.h>
using namespace std;

#define int long long
#define debug(x,i) cerr<<#x<<"="<<x<<" \n"[i]

const int MAX=1e5+10;
const int mod=998244353;

struct node
{
	int a,w,id;
	double val;
};

int n,m;
node a[MAX];
node b[MAX];

bool cmp(node x,node y)
{
	if(x.val==y.val)
	{
		if(x.a==y.a)
		{
			return x.id<y.id;
		}
		return x.a>y.a;
	}
	return x.val>y.val; 
}

int tanxin(int m)
{
	int ans=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].w)
		{
			m=m-a[i].w;
			ans=ans+a[i].a;
		}
	}
	return ans;
}

int work(int m)
{
	int lim=(1<<n);
	int ans=0;
	for(int s=0;s<lim;s++)//1表示选 
//	int s=5;
	{
		int mm=m;
		int maxx=0;
//		debug(s,1);
		for(int i=0;i<n;i++)
		{
//			debug(i,0);
//			debug((s&(1<<i)),1);
			if(s&(1<<i))
			{
				mm=mm-a[i+1].w;
				maxx=maxx+a[i+1].a;
//				debug(i+1,1);
			}
		 } 
		if(mm>=0)
		{
			ans=max(ans,maxx);
		}
	}
	return ans;
}

int sol1()
{
//	debug("sol1",1);
	int ans=0;
	int lim=(1<<n);
	for(int s=0;s<lim;s++)//1表示这一位放2，0表示这一位放1
//	int s=7;
	{
//		debug(s,1);
		for(int i=1;i<=n;i++)
		{
			a[i]=b[i];
		}
		int cost=0;
		for(int i=0;i<n;i++)
		{
			int tmp=s&(1<<i);
			if(tmp)
			{
				a[i+1].w=2;
			}
			else
			{
				a[i+1].w=1;
			}
			
			a[i+1].val=a[i+1].a*1.0/a[i+1].w;
			cost=cost+a[i+1].w;
		}
		if(cost>m)
		{
			continue;
		}
		
//		for(int i=1;i<=n;i++)
//		{
//			debug(a[i].a,0);
//			debug(a[i].w,0);
//			
//			debug(a[i].val,1); 
//		}
//		debug(m,0);
		int tan=tanxin(m);
		int rig=work(m);
		
//		debug(tan,0);
//		debug(rig,1); 
		
		if(tan==rig)
		{
//			debug(s,1);
			ans++;
		}
	} 
	return ans;
}

bool cmp3(node x,node y)
{
	return x.a>y.a;
}

int biaozhun(int m)
{
	sort(a+1,a+n+1,cmp3);
	
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].a)
		{
			m=m-a[i].a;
			ans++;
		}
		else
		{
			break;
		}
	 } 
	return ans;
} 

bool chk()
{
	int tan=tanxin(m);
	int rig=biaozhun(m);
	if(tan==rig)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b%2==1)
		{
			ans=(ans*a)%mod;
		}
		a=(a*a)%mod;
		b=b/2;
	}
	return ans;
}

int sol2()
{
	int maxx=0;
	for(int i=1;i<=n;i++)
	{
		maxx=max(maxx,a[i].a);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(a[i].a==maxx)
		{
			a[i].w=2;
		}
		b[i]=a[i];
	}
	int ans=qpow(2,n);
	debug(chk(),1);
	if(!chk())
	{
		ans--;
	}
	return ans;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int task,T;
	cin>>task>>T;
	while(T--)
	{
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a;
			a[i].id=i;
			b[i]=a[i];
		 } 
		if(n<=10)
		{
//			debug("work",1);
			cout<<sol1()<<endl; 
		}
		else 
		if(task==18)
		{
			cout<<qpow(2,n)<<endl;
		}
		else if(task==16)
		{
			for(int i=1;i<=n;i++)
			{
				a[i].w=2;
				b[i]=a[i];
			}
			int ans=qpow(2,n)-(!chk());
			cout<<ans<<endl;
		}
		else if(task==17)
		{
			int ans=qpow(2,n)-n*(n-1)-1;
			
//			debug(ans,1); 
			
			int maxx=0;
			for(int i=1;i<=n;i++)
			{
				maxx=max(maxx,a[i].a);
			}
			
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i==j)
					{
						continue;
					 } 
					if(a[i].a+a[j].a>=maxx)
					{
						ans++;
					}
				} 
			}
			for(int i=1;i<=n;i++)
			{
				a[i].w=2;
				b[i]=a[i];
			}
			ans=ans+chk();
			cout<<ans<<endl;
		}
		else if(m==2)
		{
			cout<<sol2()<<endl;
		}
	}
	return 0;
 }

