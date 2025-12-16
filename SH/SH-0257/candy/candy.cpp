#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
int cm,ck,c;
int q[100005];
struct node
{
	int a,b,s;
	bool operator<(const node&p)const
	{
		return ((p.s>s)||(p.s==s && p.a<a));
	}
};
node x[100005];
int main()
{
 	freopen("candy.in","r",stdin);
 	freopen("candy.out","w",stdout);
 	cin>>n>>m;
 	for(int i=1;i<=n;i++)
 	{
 		cin>>x[i].a>>x[i].b;
 		x[i].s=x[i].a+x[i].b;
 		q[i]=x[i].a;
	}
	sort(x+1,x+n+1);
	sort(q+1,q+n+1);
	for(int i=0;i<=(int)m/x[1].s;i++)
	{
		c=0,cm=m,ck=1;
		c+=2*(cm/x[1].s-i);
		cm-=(cm/x[1].s-i)*x[1].s;                                                  
		while(cm-q[ck]>=0 && ck<=n)
		{
			c++;
			cm-=q[ck];
			ck++;
		}
		ans=max(ans,(long long)c);
		//cout<<ans<<endl;
	}                                    
	cout<<ans<<endl;
 	return 0;
}
