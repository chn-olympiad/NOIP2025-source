#include<bits/stdc++.h>
using namespace std;
using i32=unsigned;
using i64=unsigned long long;
const i32 N=1e5+1;
i32 n;
i64 m,p=1,ans;
struct node{i64 x,y;}a[N];
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i32 i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
	}sort(a+1,a+n+1,[](const node&x,const node&y){
		return x.x<y.x||(x.x==y.x&&x.y<y.y);
	});
	for(i32 i=2;i<=n;++i)if(a[i].x+a[i].y<a[p].x+a[p].y)p=i;
	ans=m/(a[p].x+a[p].y)*2;
	for(i32 i=1;i<=n;++i){
		if(m>=a[i].x){
			m-=a[i].x;
			ans=max(ans,i+m/(a[p].x+a[p].y)*2);
		}
	}cout<<ans;
}