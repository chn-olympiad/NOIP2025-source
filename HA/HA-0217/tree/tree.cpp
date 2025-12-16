#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int b[N],f[N];
int fa[N],dis[N];
int main()
{
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);	
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int T;
  cin>>T;
  while(T--)
  {
   vector<int>v[N];
   memset(dis,0,sizeof(dis));
   int n,m;
   long long int sum=0;
   cin>>n>>m;
   if(m==n-1)  {cout<<n+1<<endl;continue;}
   int i,j;
   for(i=2;i<=n;i++)
   {
    int x;
	cin>>x;
	fa[i]=x;
	v[x].push_back(i);	
   }
   int maxx;
   for(i=n;i>=1;i--)
   {
    maxx=0;
    int le=0,zh=0;
	for(j=v[i].size()-1;j>=0;j--)
	{
	 int d=v[i][j];	
	 if(dis[d]>maxx&&dis[d]!=0)  maxx=dis[d];
	 if(v[d].size()==0)  le++;
	 else  zh=1;
	}
	if(le>=1&&zh==0){sum++;dis[i]=le;} 
	if(le==0&&zh==1){dis[i]=maxx+1;}
	if(le>=1&&zh==1){dis[i]=le+maxx+1;}
	if(le==0&&zh==0){dis[i]=-1;}
   }	
   for(i=1;i<=n;i++)
   {
    sum=sum+dis[i]+1;}
   cout<<sum<<'\n';
  }	
	
return 0;	
} 
