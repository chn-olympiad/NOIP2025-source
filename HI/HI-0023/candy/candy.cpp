#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=LONG_LONG_MAX,ans,sum,sum1;
struct ac{
	long long w,h;
}wh[100005];
bool cmp(ac x,ac y) {
	if(x.w!=y.w) return x.w<y.w;
	return x.h<y.h;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>wh[i].w>>wh[i].h;
		if(mn>wh[i].w+wh[i].h) sum=wh[i].w,sum1=wh[i].h;
		mn=min(mn,wh[i].w+wh[i].h);
	}
	sort(wh+1,wh+n+1,cmp);
	for(int i=1;i<=n;i++) {
		if(wh[i].w<=mn/2) m-=wh[i].w,ans++;
		else break;
	}
	ans+=m/mn*2;
	m-=m/mn*mn;
	if(m>sum) ans++;
	cout<<ans;
	return 0;
}

