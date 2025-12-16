#include<bits/stdc++.h>
using namespace std;
const int slen=1e5+10;
long long int p[slen][2];
int f[slen];
long long int n,m,ans;
void dfs(long long int q,long long int num)
{
  for(int i=1;i<=n;i++)
  {
  	if(p[i][f[i]]+q>m){ans=max(ans,num);continue;}
  	if(f[i]==1) f[i]=0;
  	else f[i]=1;
  	dfs(q+p[i][1-f[i]],num+1);
  	if(f[i]==1) f[i]=0;
  	else f[i]=1;
  }	
}
int main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m;
  for(int i=1;i<=n;i++) cin>>p[i][0]>>p[i][1];
  dfs(0,0);
  cout<<ans;
  return 0;
}