#include<bits/stdc++.h>
#define int long long
#define _ 100005
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
int n,m,ans,mins=100000000000,pos,minpos;
int flag;
vector<int>u,v;
struct node{
	int x,y,pos;
	bool operator<(const node &q)const{return x<q.x;}
}a[_],b[_];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=b[i].x=read(),a[i].y=b[i].y=read(),a[i].pos=b[i].pos=i;
		mins=min(mins,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<n;i+=2){
		if(a[i].x+a[i+1].x<=mins){
			pos=i+1,ans+=2,m-=(a[i].x+a[i+1].x);
			if(a[i].x+a[i].y==mins)flag++,u.push_back(a[i].y);
			if(a[i+1].x+a[i+1].y==mins)flag++,u.push_back(a[i+1].y);
		}else break;
	}
	if(mins<=m)ans+=2*(m/mins),m-=((m/mins)*mins);
	for(int i=pos+1;i<=n;i++)u.push_back(a[i].x);
	sort(u.begin(),u.end());
//	printf("%lld\n",ans);
	for(int i=0;i<u.size();i++){
		if(m>=u[i])ans++,m-=u[i];
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}
