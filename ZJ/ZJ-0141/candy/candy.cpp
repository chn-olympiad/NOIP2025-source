#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rg register
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int N=1e5+10;
int n,m;
struct node{
	int x,y,k;
	bool operator < (const node &aa)const{
		return x<aa.x;
	}
}a[N];
struct p{
	int s,k;
	bool operator < (const p &bb)const{
		return s<bb.s;
	}
}b[N];
int ans;
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(rg int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].k=i;
		b[i].s=a[i].x+a[i].y;
		b[i].k=i;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int sum=0;
	ans=max(ans,m/b[1].s*2);
	for(int j=1;j<=n;j++){
		sum+=a[j].x;
		if(sum>m)break;
		ans=max(ans,j+(m-sum)/b[1].s*2);
	}
	write(ans);
}
