#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll read(){
	ll k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x<10){
		putchar(x+'0');
		return;
	}
	write(x/10);
	putchar(x%10+'0');
	return;
}
ll n,m,cur=2,ans=0;
ll minn=2e9+10,minm,minx;
struct Candy{
	int x,y;
}a[N];
bool cmp(Candy x,Candy y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		if(a[i].x+a[i].y<minn||(a[i].x+a[i].y==minn&&a[i].x>minx)){
			minm=i,minx=a[i].x,minn=a[i].x+a[i].y;
		}
	}
	n++;
	swap(a[1],a[minm]);
	a[n].x=a[1].x;
	a[n].y=2e9+10;
	sort(a+2,a+n+1,cmp);
	int zzz=0;
	while(m&&cur<=n){
		zzz=m%minn;
		while(a[cur].x<=zzz&&cur<=n){
			zzz-=a[cur].x;
			m-=a[cur].x;
			cur++;
		}
		if(a[cur].x+a[cur+1].x<minn&&cur<n){
			m-=a[cur].x+a[cur+1].x;
			cur+=2;
		}
		else{break;}
	}
	ans=(m/minn)*2+cur-2;
	write(ans);
	putchar('\n');
	return 0;
}
