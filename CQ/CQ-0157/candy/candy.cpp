#include<bits/stdc++.h>
using namespace std;
#define int long long
struct que{
	int x,y;
}a[500005];
int n,m,ans,ls,minn,cnt,sum;
inline bool cmp(que a,que b){
	if(a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minn=0x3f3f3f3f3f3f;
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ls=m%minn,cnt=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum>m) break;
		while(ls+cnt*minn<sum) cnt++;
		if(cnt*2<i) ans=max(ans,i-cnt*2); 
	}
	ans+=m/minn*2;
	cout<<ans;
	return 0;
} 
/*
*/
