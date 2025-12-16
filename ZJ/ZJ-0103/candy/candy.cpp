#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c=getchar();int x=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x;
}
const int N=1e5+5;
struct A{
	int x,y;
}a[N];
int n,m,mn,s,s1;
int cmp(A u,A v){return u.x<v.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();mn=1e10;
	for (int i=1;i<=n;i++)
		a[i].x=read(),a[i].y=read(),mn=min(mn,a[i].x+a[i].y);
	s=m/mn*2;
	sort(a+1,a+n+1,cmp);
	for (int i=1;i<=n;i++)
		s1+=a[i].x,s=max(s,i+(m-s1)/mn*2);
	printf("%lld\n",s);
}
