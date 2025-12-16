#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+ch-48;ch=getchar();}
	return x*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9){write(x/10);}
	putchar((x%10)+48);
	return;
}
const int inf=1e10+7;
const int N=1e5+7;
struct st{
	int x,y;
}a[N];
int n,m,comb1=inf,p;
int ans,b[N],aans;
bool cmp(st x,st y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
	}
	for(int i=1;i<=n;i++){
		comb1=min(comb1,a[i].x+a[i].y);
		b[i]=a[i].x;
	}
	sort(a+1,a+1+n,cmp);
	int res=m/comb1;
	m%=comb1;
	ans+=(res<<1);
	for(p=1;p<=n;p++){
		if(m>=a[p].x){
			m-=a[p].x;
			++ans;
		}else{
			aans=max(aans,ans);
			m+=comb1;
			ans-=2;--res;--p;
			if(res<0)break;
		}
	}
	aans=max(aans,ans);
	write(aans);
	return 0;
}

