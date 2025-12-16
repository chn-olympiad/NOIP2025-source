#include<bits/stdc++.h>
using namespace std;
int t;
int m;
int n;
int a[100010]
int main()
{
    cin>>n;
    cin>>m;
  freopen("treein","r",stdin);
  freopen("treeout","w",stdout);
  for(int i=1;i<=n;i++)
  {
      for(int j=1;j<=n;j++ )
      {
          int a[i]=j;
          a[i]+=1;
  }
  cout<<a[i];
  return 0;
}
