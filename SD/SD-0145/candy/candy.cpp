#include<iostream>
#include<cstdio>
#include<algorithm>

using namespace std;

inline long long Rd(){
	long long x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}

struct node{
	long long a,b;
}a[100005];
bool cmp(node A,node B){
	return A.a<B.a;
}

long long n,m,ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=Rd();m=Rd();
	long long minn=2100000000;
	for (int i=1;i<=n;i++){
		long long x=Rd(),y=Rd();
		a[i].a=x,a[i].b=y;
		minn=min(minn,x+y);
	}
	sort(a+1,a+n+1,cmp);
	long long sum=0;
	for (int i=0;i<=n;i++){
		sum+=a[i].a;
		if (sum>=m) break;
		ans=max(ans,1ll*i+(2ll*(m-sum)/(minn)));
	}
	printf("%lld\n",ans);
	return 0;
}
