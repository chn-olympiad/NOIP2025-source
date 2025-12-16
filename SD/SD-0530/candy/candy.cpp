#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=100000 + 10;
int n,m;
int p1[N],p2[N];
int minn=1e18;
int ans=0,cnt=0;
int t=0;
bool A=true,B=true;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p1[i]>>p2[i];
		if(minn>(p1[i]+p2[i])){
			minn=p1[i]+p2[i];
		}
		if(p1[i]!=p2[i])A=false;
		if(p1[i]<p2[i])B=false;
	}
	
	if(A){
		sort(p1+1,p1+1+n);
		ans=m/p1[1];
		cout<<ans<<endl;
		return 0;
	}
	
	sort(p1+1,p1+1+n);
	
	int v=0;
	t=m;
	while(p1[++v]<=(minn/2)){
		ans++;
		cnt=cnt+p1[v];
		t-=p1[v];
	}
	ans=ans+(t/minn)*2; 
	
	int R=m-cnt-(t/minn)*minn;
	if(R+p1[v-1]>=minn)ans++;
	cout<<ans<<endl;
	
	return 0;
} 
