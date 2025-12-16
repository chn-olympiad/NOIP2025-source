#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
const int N=1e5+5;
struct s
{
  ll ji,ou;
  ll tot;	
}a[N];
bool b[N];
int dis[N];
bool dog(int x,int y)
{
  return x<y;	
}
int main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int n;
  ll m;
  ll sum=0;
  cin>>n>>m;
  int i;
  ll totm=1e11;//tot.min
  for(i=1;i<=n;i++)//O(n)
  {
   cin>>a[i].ji>>a[i].ou;
   a[i].tot=a[i].ji+a[i].ou;
   if(a[i].tot<totm)  totm=a[i].tot;	
  }	
  for(i=1;i<=n;i++)//O(n)
  {
   if(a[i].ji*2<=totm&&m>=a[i].ji)  
   {
    sum++;
    b[i]=1;
	m-=a[i].ji;
   }	
  }	
  sum+=(m/totm)*2;
  m=m%totm;
  totm=1e11;
  for(i=1;i<=n;i++)
  {
   if(b[i]==0)  dis[i]=a[i].ji;
   else  dis[i]=a[i].ou;	
  }
  sort(dis+1,dis+n+1,dog);//O(nlogn)
  for(i=1;i<=n;i++)
  {
   if(dis[i]<=m)  
   {
    m-=dis[i];
	sum++;	
   }	
  }
  cout<<sum<<'\n';
	
return 0;	
} 
