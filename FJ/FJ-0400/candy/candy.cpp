#include<bits/stdc++.h>
#define reg register
using namespace std;
const int N=1e5+5;
const long long MAXX=3e9+5;
int n;
long long res,ans,m,minn=MAXX;
struct node{
	long long x,y;
}s[N];
priority_queue<long long,vector<long long>,greater<long long> >q;
bool cmp(node a,node b){
	return a.x<b.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int wa=0;
	for(reg int i=1;i<=n;i++){
		scanf("%lld%lld",&s[i].x,&s[i].y);
		if(minn>s[i].x+s[i].y||(minn==s[i].x+s[i].y&&s[i].y<s[wa].y)){
			minn=s[i].x+s[i].y;
			wa=i;
		}
	}
	int y=s[wa].y;
	ans=m/minn*2;ans-=1;res=m-(m/minn)*minn+y;
	int xh=ans/2;
	long long lstans=-1;
	sort(s+1,s+1+n,cmp);
	for(reg int k=0;k<=xh;k++){
		long long ans1=ans-2*k,res1=res+minn*k;
		while(!q.empty())q.pop();
		q.push(y);
		for(reg int i=1;i<=n;i++){
			long long now=q.top();
			if(s[i].x<=now&&res1>=s[i].x){
				ans1++;res1-=s[i].x;q.push(s[i].y);
			}
			else if(s[i].x>now&&res1>=now){
				ans1++;res1-=now;q.pop();q.push(s[i].x);
			}
			if(res1<now&&res1<s[i].x)break;
		}
		while(res1){
			long long now=q.top();
			if(res1>=now){
				ans1++;res1-=now;q.pop();
			}
			else break;
		}
		lstans=max(lstans,ans1);
	}
	printf("%lld",lstans);
	//maybe still res!=0
	return 0;
}

