#include<bits/stdc++.h>
using namespace std;
int n,m,minn=1e9+5;
long long ans;
bool f1=1;
struct zzx{
	bool f;
	int x,y;
}candy[100005],tmp[100005];
bool cmp1(zzx a,zzx b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
bool cmp2(zzx a,zzx b){
	return (a.x+a.y)<=(b.x+b.y);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		candy[i].f=1;
		tmp[i].f=1;
		cin>>candy[i].x>>candy[i].y;
		tmp[i].x=candy[i].x;
		tmp[i].y=candy[i].y;
		minn=min(minn,candy[i].x);
		minn=min(minn,candy[i].y);
		if(candy[i].x!=candy[i].y)f1=0;
	}
	sort(candy+1,candy+n+1,cmp1);
	sort(tmp+1,tmp+n+1,cmp2);
	if(m<candy[1].x){
		cout<<0;
		return 0;
	}
	if(f1){
		cout<<m/candy[1].x;
		return 0;//15points
	}
	ans=m/(tmp[1].x+tmp[1].y)*2;
	m=m%(tmp[1].x+tmp[1].y);
	while(m>=minn){
		for(int i=1;i<=n;i++){
			if(m>=candy[i].x&&candy[i].f){
				ans++;candy[i].f=0;m-=candy[i].x;
				continue;
			}
		}m--;
	}
	cout<<ans;
	return 0;
}
