#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>
#include <cstring>
#include <queue>
#include <algorithm>
#include <vector>
#include <stack>
#define ll long long
using namespace std;
const int N=100010;
int n;
ll m,ans,w=0x7fffffff,x[N],y,px=1;
int main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m;
  for(int i=1; i<=n; i++){
      cin>>x[i]>>y;
      w=min(w,y+x[i]);
      }
  sort(x+1,x+n+1);
  while(m>=x[px] && px<=n && !(m>=w && x[px]*2>=w) ){
	  m-=x[px];
	  px++;
	  ans++;
	  }
  while(m>=w){
	  m-=w;
	  ans+=2;
	  }
  for(int i=px; i>=1 && m+x[i]>=w; i--){
	  ans++;
	  m=m+x[i]-w;
	  }
  cout<<ans;
  return 0;
}
