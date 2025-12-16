#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10; 
int n,m;
int ans1,ans2,cnt,mm;
int ma=1e18+10;
struct cdy{
	int x;
	int y;
}a[N];
bool cmp(cdy aa,cdy bb){
	if(aa.x!=bb.x)return aa.x<bb.x;
	return aa.y<bb.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		ma=min(ma,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp); 
	cnt=m/ma;
	ans1=(cnt-1)*2;
	int a11=0;
	for(int i=(cnt-1)*ma+1;i<=m;i++){
		mm=i-(cnt-1)*ma;
		int cntt=0;
		for(int j=1;j<=n;j++){
			if(mm>=a[j].x)mm-=a[j].x,cntt++;
			else break;
		}
		a11=max(cntt,a11);
	}
	ans1+=a11;
	ans2=m/ma;
	m=m-ma*ans2;
	ans2*=2;
	for(int i=1;i<=n;i++){
		if(m>=a[i].x)m-=a[i].x,ans2++;
		else break;
	}
	cout<<max(ans1,ans2);
	return 0;
}
