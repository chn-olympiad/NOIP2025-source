#include<bits/stdc++.h>
using namespace std;
#define int long long 
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
//电脑上的时间显示现在凌晨 
//对于一组xiyi,若存在xj+yj<xi+yi,则i组至多只买一个 
//65pts,无法处理存在x<y的情况 
//csps爆炸了,希望能在这里把遗憾补回来 
//想到办法了,希望别挂分来个100 
int n,m,x,y;
int ans=0;
struct node{
	int x,y;
}a[100005];
bool cmp1(node u,node v){
	if(u.x+u.y==v.x+v.y)return u.x>v.x;
	else return u.x+u.y<v.x+v.y;
}
bool cmp2(node u,node v){
	return u.x<v.x;
}
bool flaga=1,flagb=1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(a[i].x!=a[i].y)flaga=0;
		if(a[i].x<a[i].y)flagb=0;
	}
	if(flaga){
		int mi=1e18;
		for(int i=1;i<=n;i++)mi=min(mi,a[i].x);
		cout<<m/mi;
		return 0;
	}
	if(flagb){
		sort(a+1,a+n+1,cmp1);
		ans+=m/(a[1].x+a[1].y)*2;
		m%=a[1].x+a[1].y;
		sort(a+1,a+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
		}
		cout<<ans;
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	x=a[1].x,y=a[1].y;
	sort(a+1,a+n+1,cmp2);
	ans=m/(x+y)*2;
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,m/(x+y)*2+i);
	}
	cout<<ans;
	return 0;
}





