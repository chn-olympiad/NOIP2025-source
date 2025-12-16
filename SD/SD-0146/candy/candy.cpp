#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;ll m,ans,cnt,nw,k;
struct node{
	ll x,y,s;
}p[N];
priority_queue<ll>q;
bool cmp(struct node a,struct node b){
	if(a.s==b.s)return a.x<b.x;
	return a.s<b.s;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&p[i].x,&p[i].y);p[i].s=p[i].x+p[i].y;
		q.push(-p[i].x);
	}
	sort(p+1,p+1+n,cmp);
	cnt=m/p[1].s,cnt*=2;
	if(cnt==0){
		nw=m;
		ll t=0;
		while(!q.empty()){
			t=-q.top();q.pop();
			if(nw>=t)nw-=t,k++;
			ans=max(ans,k);
		}
	}else{
		ans=cnt;
		nw=m%p[1].s;
		ll t=0;
		while(!q.empty()){
			t=-q.top();q.pop();
//			cout<<t<<endl;
			while(nw<t&&cnt>=2)cnt-=2,nw+=p[1].s;
			if(nw>=t)nw-=t,k++;
			ans=max(ans,k+cnt);
		}
	}
	printf("%lld\n",ans);
	return 0;
}
