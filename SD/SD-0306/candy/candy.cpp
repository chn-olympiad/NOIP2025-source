#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,INF=0x3f3f3f3f3f3f3f3f;
int n,m;
struct C{
	int x,y,z;
}candy[N];
bool cmp1(C a,C b){
	return a.x<b.x;
}
int mnz=INF;
int ans,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].z=candy[i].x+candy[i].y;
		mnz=min(mnz,candy[i].z);
	}
	ans=m/mnz;
	ans*=2;
	sort(candy+1,candy+n+1,cmp1);
	for(int i=1;i<=n;i++){
		sum+=candy[i].x;
		if(sum>m){
			break;
		}
		ans=max(ans,((m-sum)/mnz)*2+i);
	}
	cout<<ans;
	return 0;
}
