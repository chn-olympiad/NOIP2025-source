#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		a=(a<<3)+(a<<1)+c-'0';
		c=getchar();
	}
	return a*f;
}
int n,m,ans,l;
int val,res,cnt;
struct node{
	int x,y,p;
	bool operator<(const node x)const{
		return p<x.p;
	}
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].p=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1);
	val=a[1].p;
	res=m/val*2;
	l=m;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(l<a[i].x) break;
		l-=a[i].x;
		res=max(res,l/val*2+i);
	}
	cout<<res<<endl;
	return 0;
} 
