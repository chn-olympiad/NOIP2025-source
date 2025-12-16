#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int read(){
	int x=0,f=1;
	char c=getchar();
	for(;c>'9'||c<'0';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return f*x;
}
int n,m;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return (a.x+a.y)<(b.x+b.y);
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
	}
	sort(a+1,a+1+n,cmp);
	int ret=0,mi=a[1].x+a[1].y;
	int cnt=m/(a[1].x+a[1].y);
	ret=cnt*2;
	m=m-cnt*(a[1].x+a[1].y);
	sort(a+1,a+1+n,cmp2);
	int ret1=ret;
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			ret++;
			ret1=max(ret1,ret);
			m-=a[i].x;
		}else{
			int x=ceil((a[i].x-m)*1.0/mi);
			x=min(x,cnt);
			ret-=x*2;
			cnt-=x;
			m+=mi*x;
			if(m>=a[i].x){
				ret++;
				m-=a[i].x;
			}
			ret1=max(ret1,ret);
		}
	}
	printf("%lld",ret1);
	return 0;
}
