#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
inline void read(int &a){
	int f=1,k=0;char ch;ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){k=(k<<3)+(k<<1)+(ch-'0');ch=getchar();}
	a=f*k;
}
struct candy{
	int x,y;
	int ex,id;
}a[N<<1];
bool cmp(candy a,candy b){
	if(a.ex==b.ex) return a.x<b.x;
	return a.ex<b.ex;
}
int n,m,x[N],cst[N],ans[N],maxn;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(a[i].x),read(a[i].y);
		x[i]=a[i].x;
		a[i].ex=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		cst[i]=cst[i-1]+x[i];
		ans[i]=(m-cst[i])/a[1].ex*2+i;	
		maxn=max(ans[i],maxn);
	}
	cout<<max(maxn,(m/a[1].ex*2));
	return 0;
} 
