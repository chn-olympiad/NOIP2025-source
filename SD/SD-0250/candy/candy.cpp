#include <bits/stdc++.h>
#define INF 9e18 
#define int long long
using namespace std;
const int MAXN=1e5+5;
int n,m;
int cnt=0;
int f[MAXN*20];
struct node{
	int num;
	int val;
	int lm;
}a[MAXN*2];
int read(){
	int f=1,num=0;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<1)+(num<<3)+c-'0';c=getchar();}
	return f*num;
}
void write(int x){
	if(x<0){putchar('-');x=~x+1;}
	if(x>9)write(x/10);putchar(x%10+'0');
}

bool cmp(node x,node y){
	if(1.0*x.num/x.val==1.0*y.num/y.val)return x.num>y.num;
	return 1.0*x.num/x.val<1.0*y.num/y.val;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	bool check=1;
	for(int i=1;i<=n;i++){
		int x=read();
		int y=read();
		if(y!=x)check=0;
		a[++cnt].num=x;
		a[cnt].lm=1;
		a[cnt].val=1;
		a[++cnt].num=x+y;
		a[cnt].lm=m/a[cnt].num;
		a[cnt].val=2;
	}
	if(m<=1e6&&0){
		for(int j=1;j<=cnt;j++){
			for(int i=m;i>=0;i--){
				for(int k=0;k<=a[j].lm&&i>=k*a[j].num;k++){
					f[i]=max(f[i],f[i-k*a[j].num]+k*a[j].val);
				}
			}
		}
		write(f[m]);
	}
	else{
		sort(a+1,a+cnt+1,cmp);
		int tot=0;
		int ans=0;
		for(int i=1;i<=cnt;i++){
			int k=min((m-tot)/a[i].num,a[i].lm);
			ans+=k*a[i].val;
			tot+=k*a[i].num;
		}
		write(ans);
	}
	return 0;
}
