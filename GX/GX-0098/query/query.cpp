#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>
#include <cstring>
#include <queue>
#include <algorithm>
#include <vector>
#include <stack>
using namespace std;
const int N=5*10000;
const int mod=2^64;
int n,a[N],q,L,R,num[N],ba[N],tx[65],ty[65];
int znb(int k)
{
	int tsg=1;
	for(int i=2; i<=k; i++)
			 tsg*=2;
	return tsg;
	}
int x_or(int x,int y){
  memset(tx,0,sizeof(tx));
  memset(ty,0,sizeof(ty));
  int px=0,py=0;
  while(x){
	  tx[++px]=x%2;
	  x/=2;
	  }
  while(y){
	  ty[++py]=y%2;
	  y/=2;
	  }
  for(int i=1; i<=max(px,py); i++){
	  if(tx[i]!=ty[i])
	      tx[i]=1;
	  else
	     tx[i]=0;
	  }
  int tsg=0;
  for(int i=1; i<=max(px,py); i++){
	  tsg+=tx[i]*znb(i);
	  }
  return tsg;
  }
int main()
{
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  cin>>n;
  for(int i=1; i<=n; i++){
      cin>>a[i];
      ba[i]=a[i]+ba[i-1];
      }
  cin>>q;
  while(q--){
	  cin>>L>>R;
	  memset(num,0,sizeof(num));
	  for(int i=1; i<=n; i++){
		  int l=max(1,i-L+1);
		  for(int k=l; k<=i; k++){
			  int r=min(n,i-k+L);
			  if(l-k+1<L)
			      break;
			  num[i]=max(num[i],ba[r]-ba[l]);
			  }
		  num[i]=num[i]*i%mod;
		  }
	  int ans=num[1];
	  for(int i=2; i<=n; i++)
	      ans=x_or(ans,num[i]);
	  cout<<ans<<endl;
	  }
  return 0;
}
