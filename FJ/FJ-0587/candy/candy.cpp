#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int n;
long long m,ans,tmp,res,xx,yy,times,pos,tot;
struct candy{
	int id,x,y,s;
}a[N];
bool cmp(candy P,candy Q){
	return P.s<Q.s;
}
bool cmp2(candy P,candy Q){
	return P.x<Q.x;
}
signed main(){
//	freopen("candy1.in","r",stdin);
//	freopen("ans.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].id=i;
		a[i].x=read();
		a[i].y=read();
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ans=m/a[1].s;
	ans*=2;
	xx=a[1].x;
	yy=a[1].y;
	tmp=m%a[1].s;
	pos=a[1].id;
	sort(a+1,a+n+1,cmp2);
	res=ans;
	for(int i=1;i<=n;i++){
		times=0;
		if(a[i].id==pos){
			if(tmp-a[i].x>=0){
				tmp-=a[i].x;
				ans++;
				tot=1;
			}
			else continue;
		}
		while(tmp-a[i].x<0){
			if(times&1)tmp+=xx;
			else tmp+=yy;
			ans--;
			times++;
		}
		tmp-=a[i].x;
		ans++;
		res=max(res,ans);
		tot=0;
	}
	cout<<res;
}

