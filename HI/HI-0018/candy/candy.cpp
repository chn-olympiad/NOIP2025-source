#include <bits/stdc++.h>
using namespace std;
int n;long long m;long long minn=INT_MAX;long long tot;int f=0;int t;long long c[100086*2];
long long minn1,minn2;int id1,id2;//用于找寻最小和所在的数对其中的数在所有数中排第几 
int g;int g2;//目前65pts 
long long ans2;int g3;long long answ1,answ2;
struct node
{
	long long a1,a2;int id;int t;long long ans;
}edge[100086];
long long cmp(node x,node y)
{
	return x.a1<y.a1;
}
long long cmp1(int x,int y)
{
	return x<y;
}
long long Ciallo(int x)
{
	g3=((m/minn)-1)*2;
	m-=minn*(g3/2);
	//cout<<m<<"      ";
	return 0;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&edge[i].a1,&edge[i].a2);
		edge[i].id=i;
		edge[i].ans=edge[i].a1+edge[i].a2;
		c[(i-1)*2+1]=edge[i].a1;
		c[(i-1)*2+2]=edge[i].a2;
		if(edge[i].ans<minn)
		{
			minn=edge[i].ans;
			minn1=edge[i].a1;
			minn2=edge[i].a2;
			t=i;
		}
	}
	sort(c+1,c+1+n+n,cmp1);
	for(int i=1;i<=2*n;i++)
	{
		if(c[i]==minn1)id1=i;
		else if(c[i]==minn2)id2=i;
	 } 
	sort(edge+1,edge+1+n,cmp);
	answ1=(m/minn)*2;
	if(m-answ1*minn/2>=minn1)answ1++;
	//cout<<minn1<<" "<<minn2<<endl;
	//for(int i=1;i<=n;i++)cout<<edge[i].a1<<" ";
	//for(int i=1;i<=n*2;i++)cout<<c[i]<<" ";
	//cout<<endl;
	//cout<<tot<<endl;
	long long m1=m;
	for(int i=1;i<min(id1,id2);i++)
	{
		/*if(edge[i].ans==minn)
		{
			
			f=1;((m-edge[i].a1)/minn)
		}*///&&edge[i].a1<min(minn1,minn2)&&g+1>((ans2+edge[i].a1)/minn)*2
		if(m-edge[i].a1>=0&&g+1>(m1/minn-((m-edge[i].a1)/minn))*2&&edge[i].a1<min(minn1,minn2))
		{
			//cout<<"1     ";
			m-=edge[i].a1;
			//tot++;
			g2=i;
			g++;
			ans2+=edge[i].a1;
		//	cout<<edge[i].a1<<" ";
		}
		else 
		{
			break;
		}
		
		
	}
	//
	//cout<<endl<<m<<endl;
	tot+=g;
	g=0;ans2=0;
	Ciallo(t);
	
	tot+=g3;
//	cout<<endl;
	//cout<<tot<<endl;
	//cout<<m<<endl;
	for(int i=g2+1;i<=max(id1,id2)/2;i++)
	{
		if(m-edge[i].a1>=0&&((g+1>((ans2+edge[i].a1)/minn)*2)||(m<minn)))
		{
			tot++;
			g++;
		//	cout<<edge[i].a1<<" ";
			m-=edge[i].a1;
		}
	}
	g=0;	
	g=(m/minn);
	m-=g*minn;
	tot+=g*2;
	//cout<<g<<endl;
	//cout<<m<<endl;
	if(m>=minn1)
	{
		tot++;
		m-=minn1;
	}
	cout<<max(tot,answ1);
//	cout<<endl<<m;
	return 0;
}

