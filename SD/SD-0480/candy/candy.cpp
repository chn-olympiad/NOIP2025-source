#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#define ls p<<1
#define rs p<<1|1
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll INF=0x3f3f3f3f3f3f3f3f;
const int N=1e5+10,M=1e5+10;
const double eps=1e-7;
inline int read(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}

int n;
ll w,d;
struct node{
	int x,y;
	ll sum;
}e[N];
ll minn=INF;
ll ans,num;
bool cmp1(node a,node b){
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.sum<b.sum;
}
ll cnt=0;
int cnt1=0,cnt2=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&w);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&e[i].x,&e[i].y);
		e[i].sum=(ll)(e[i].x+e[i].y);
		minn=min(minn,e[i].sum);
	}
	sort(e+1,e+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(minn<e[i].x)break;
		cnt+=e[i].x;
		if(i<cnt/minn*2)break;
	}
	cnt/=minn;
	for(int i=(1<<28);i;i>>=1){
		while(w-(ll)minn*i>=0){
			w-=(ll)minn*i;
			ans+=i*2;
		}
	}
	d=w;
	for(int i=1;i<=n;i++){
		if(w-e[i].x<0)break;
		cnt2++;
		w-=e[i].x;
	}
	ans+=cnt2;
	num=ans;
	for(int k=1;k<=cnt;k++){
		ll W=d+k*minn,t=num;
		cnt1=0;
		for(int i=1;i<=n;i++){
			if(W-e[i].x<0)break;
			cnt1++;
			W-=e[i].x;
		}
		t=max(t,t-k*2-cnt2+cnt1);
		ans=max(t,ans);
	}
	printf("%lld\n",ans);
	return 0;
}

