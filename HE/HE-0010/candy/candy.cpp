#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,sum,val,minn=1e10;
struct node{
	int x,y;
}a[100010];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
//	system("fc candy.out candy.ans"); return 0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y==minn){
			val=a[i].x;
			for(int j=i;j<n;j++) a[j]=a[j+1];
			break;
		}
	}
	for(int i=0;i<n;i++){
		sum+=a[i].x;
		int w=m-sum,anss=i+w/minn*2;
		w-=w/minn*minn;
		if(w>=val) anss++;
		ans=max(ans,anss);
	}
	cout<<ans<<'\n';
	return 0;
}
