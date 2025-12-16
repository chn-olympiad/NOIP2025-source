#include<bits/stdc++.h>
using namespace std;
#define N 100100
struct abc
{
	int fa;
	int b[N],b1;
	int c;
	int q;
	int v;
}a[N];
int q[N];
int n,m;
int v[N];
int abc()
{
	int s=0;
	for(int i=1;i<=n;i++)
	  v[i]=0;
	int sum=n;
  while(sum>0)
	for(int i=1;i<=n;i++)
	  {
	  	if(v[i]==0&&a[i].v<=0)
	  	  {
	  	  	a[a[i].fa].v--;
	  	  	v[i]=1;
	  	  	sum--;
	  	  	if(a[i].b1<=0)
	  	  	  {
	  	  	  	int minn=0;
	  	  	  	for(int j=0;j<=N;j++)
	  	  	  	  q[j]=0;
	  	  	  	for(int j=1;j<=a[a[i].fa].b1;j++)
	  	  	  	  q[a[a[a[i].fa].b[j]].q]=1;
	  	  	  	for(int j=0;j<=N;j++)
	  	  	  	  if(q[j]==0)
	  	  	  	    {
	  	  	  	      minn=j;
	  	  	  	      break;
					}
				a[i].q=minn;
				if(a[i].q==0)
				  s=s+1;
			  }
			else
			  {
			  	int maxx=0;
			  	for(int j=1;j<=a[i].b1;j++)
			  	  maxx=max(a[a[i].b[j]].q,maxx);
			  	a[i].q=maxx+1;
			  	s=s+a[i].q+1;
			  }
		  }
	  }
	return s;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	  {
	  	cin>>n>>m;
	  	for(int i=1;i<=n;i++)
	  	  {
	  	  	a[i].fa=0;
	  	  	for(int j=1;j<=a[i].b1;j++)
	  	  	  a[i].b[j]=0;
	  	  	a[i].b1=0;
	  	  	a[i].v=0;
	  	  	a[i].q=-1;
			}
	  	for(int i=2;i<=n;i++)
	  	  {
	  	  	int x;
	  	  	cin>>x;
	  	  	a[i].fa=x;
	  	  	a[x].b1++;
	  	  	a[x].v=a[x].b1;
	  	  	a[x].b[a[x].b1]=i;
		  }
		/*for(int i=1;i<=n;i++)
		  {
		  	cout<<i<<endl;
		  	cout<<"fa:"<<a[i].fa<<endl;
		  	cout<<"b1:"<<a[i].b1<<" "<<a[i].v<<endl;
		  	for(int j=1;j<=a[i].b1;j++)
		  	  cout<<a[i].b[j]<<" ";
		  	cout<<endl;
		  }*/
		cout<<abc()<<endl;
		/*for(int i=1;i<=n;i++)
		  {
		  	cout<<i<<endl;
		  	cout<<"q:"<<a[i].q<<endl;
		  	cout<<"fa:"<<a[i].fa<<endl;
		  	cout<<"b1:"<<a[i].b1<<" "<<a[i].v<<endl;
		  	for(int j=1;j<=a[i].b1;j++)
		  	  cout<<a[i].b[j]<<" ";
		  	cout<<endl;
		  }*/
	  }
}
