#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<set>
#include<map>
#include<string>
#include<cstring>
#define r read()
using namespace std;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return x*f;
}
const int N=1e5+10;
int n;
long long m,min_s=LLONG_MAX,f,ans;
struct Node{
	long long x,y;
}a[N];
bool cmp(Node x,Node y){
	if(x.x!=y.x)return x.x<y.x;
	return x.y<y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=r;
	m=r;
	for(int i=1;i<=n;i++){
		a[i].x=r,a[i].y=r;
		min_s=min(min_s,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=0;i<=n;i++){
		f+=a[i].x;
		long long cnt=m-f;
		ans=max(ans,2*cnt/min_s+i);
	}
	printf("%lld\n",ans);
	return 0;
}
