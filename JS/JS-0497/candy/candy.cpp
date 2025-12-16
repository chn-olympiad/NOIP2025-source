#include<bits/stdc++.h>
using namespace std;
int m;
int n;
int main()
{
  freopen("candyin","r",stdin);
  freopen("candyout","w",stdout);
  int a[100010];
  cin>>n;
  cin>>m;
  for(int i=1;i<=n;i++)
  {
   for(int j=1;j<=i;j++)
      a[i]=j;
  }
  int x;
  int y;
  if(n%2=0)
  {
    i=x+y;
  }
  else(n%2=1)
  {
    j=x;
  }
  for(int j=i;j<=n;j++)
  {
    a[j]=i;
    i=j+1;
    for(int i=1;i<=n;i++)
    {
      int b;
      b=x/2+y/2;
      if(b=1)
      b+=1;
      b=x;
      if(b=0)
      b+=0;
      b=y;
    }
    
  }
  if(b=i)
  n=x+y;
  if(b=j)
  n=x;

  cout<<m;
  return 0;
}
