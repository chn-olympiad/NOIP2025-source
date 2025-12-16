#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n,m;
struct cand{
	int x,y;
	int s;
}c[100005];
bool cmp(cand a,cand b){
	return a.s<b.s;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen(".out","w",stderr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].s=c[i].x+c[i].y; 
	}
	sort(c+1,c+n+1,cmp);
	int TMP=c[1].s;
//	cout<<c[1].s<<" ";
//	int tmpm=m;
//	int ans=m/c[1].s*2;
//	m%=c[1].s;
	for(int i=1;i<=n;i++){
		c[i].s=c[i].x; 
	}
	sort(c+1,c+n+1,cmp);
	int sum=0,ans=0;
	for(int i=0;i<=n;i++){
		sum+=c[i].x;
		ans=max(ans,i+(m-sum)/TMP*2);
	}
//	int yyy=0;
//	for(int i=1;i<=n;i++){
//		if(m>=c[i].x){
//			ans++;
//			m-=c[i].x;
//		}
//		if(tmpm>=c[i].x){
//			yyy++;
//			tmpm-=c[i].x;
//		}
//	}
	cout<<ans;
	return 0;
}
/*
8:46 通过所有大样例，有惊无险。 
应该没啥问题了。 
*/
