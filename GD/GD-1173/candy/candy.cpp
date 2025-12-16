#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,flags[100005],b[100005],cnt;
struct node{
	int x,y,id;
}a[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	int minn=5e18;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i,minn=min(minn,a[i].y);
	}
	stable_sort(a+1,a+n+1,[&](node l1,node l2){return l1.x<l2.x;});
	int minn2=5e18,ji=0;
	for(int i=1;i<=n;i++){
		if(minn2>a[i].x+a[i].y) minn2=a[i].x+a[i].y,ji=i;
	}
	if(m<minn2) goto fin;
	for(int i=1;i<=n;i++){
		if((a[i].x<a[ji].x&&(a[i].x<(a[ji].y+a[ji].x)/2))&&m>=a[i].x) ans++,m-=a[i].x,flags[i]=1;
	}
	ans+=(m/minn2)*2,m%=minn2;
	for(int i=1;i<=n;i++){
		if(flags[i]) b[++cnt]=a[i].y;
		else b[++cnt]=a[i].x;
	}
	fin:
	b[++cnt]=(flags[ji]?a[ji].y:a[ji].x);
	stable_sort(b+1,b+cnt+1);
	for(int i=1;i<=cnt;i++){
		if(m>=b[i]) m-=b[i],ans++;
	}
	return cout<<ans,0;
}
