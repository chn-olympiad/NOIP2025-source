#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=2e18;
int n,m,pos,z=inf,ans,tot;
struct node{
	int x,y;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m; tot=m;
	for(int i=1;i<=n;i++){
	  cin>>a[i].x>>a[i].y;
	  z=min(z,a[i].x+a[i].y);
	}
	if(n==1){
	  if(tot>=a[1].x+a[1].y){
	    ans=tot/(a[1].x+a[1].y);
	    tot-=ans*(a[1].x+a[1].y);
	    if(tot>=a[1].x) ans++,tot-=a[1].x;
	    cout<<ans;
	  }
	  else if(tot>=a[1].x) cout<<"1";
	  else cout<<"0";
	  return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
	  if(a[i].x*2<=z) ans++,tot-=a[i].x;
	  else{
	    pos=i;
	    break;
	  }
	}
	int res=tot/z;
	tot-=res*z,ans+=res*2;
	if(!pos){
	  cout<<ans;
	  return 0;
	}
	for(int i=pos;i<=n;i++){
	  if(tot>=a[i].x) ans++,tot-=a[i].x;
	  else break;
	}
	cout<<ans;
	return 0;
}