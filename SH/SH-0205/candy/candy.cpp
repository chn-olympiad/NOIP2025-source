#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
const int INF=0x3f3f3f3f3f3f3f3f;
int n,m;
vector<int> t;
struct candy{
	int x,y;
}d[N];
bool cmp1(const candy&a,const candy&b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
bool cmp2(const candy&a,const candy&b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>d[i].x>>d[i].y;
	}
	sort(d+1,d+n+1,cmp1);
	int sum=d[1].x+d[1].y;
	int sumx=d[1].x; d[1].x=INF; d[1].y=INF;
	sort(d+1,d+n+1,cmp2);
	int s=0; int ans=0;
	for(int i=0;i<=n-1;i++){
		s+=d[i].x;
		if(s>m) break;
		int shang=(m-s)/sum; int r=(m-s)%sum;
		int nowans=shang*2+(r>=sumx);
		nowans+=i;
		ans=max(ans,nowans);
	}
	cout<<ans<<endl;
	return 0;
}
