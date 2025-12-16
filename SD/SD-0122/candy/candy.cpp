#include<bits/stdc++.h>
#define MAXN 100005
#define mod
#define int long long
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<"\n"
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<"\n"
using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

bool M1;
int n,m;
struct node{
	int x,y;
}a[MAXN];
int ans;
const int inf=1e18;

bool cmp(node aa,node bb){
	return aa.x<bb.x;
}

bool M2;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int Time=clock();
	n=read();m=read();
	int mn=inf;
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		mn=min(mn,a[i].x+a[i].y);
	}
//	printf("mn=%d\n",mn);
	sort(a+1,a+1+n,cmp);
	ans=(m/mn)*2;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum>m) break;
		int num=i+((m-sum)/mn)*2;
		ans=max(ans,num);
	}
	printf("%lld\n",ans);
	look_memory;
	look_time;
	return 0;
}
