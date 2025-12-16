#include <bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
int n;
int x[N],y[N];
ll m,lft,l,r,ans;
int minn=2147483647;
bool cmp(int x,int y){
	return x<y;
}
ll check(int t){
	lft=m;
	ans=0;
	lft-=minn*t;
	ans+=t*2;
	for(int i=1;lft>=x[i]&&i<=n;i++){
		ans++;
		lft-=x[i];
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	l=0;
	r=m/minn;
	sort(x+1,x+n+1,cmp);
	ll anss=0;
	
	int tempi=0;
	while(l<=r){
		tempi++;
		if(tempi>=100) break;
		ll mid=((l+r)>>1);
		anss=max(anss,max(check(l),check(r)));
		if(check(l)>=check(r)){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	cout<<anss;
	return 0;
}
