#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
#define Nxt puts("")
#define Spa putchar(' ')
#define Pline puts("-------------------------")
namespace FastIO{
	int write_st[35];
	int write_top;
	int read(int &a){
		a=0;
		char c=getchar();
		bool f=0;
		while(!isdigit(c)){
			if(c=='-')f=1;
			c=getchar();
		}
		while(isdigit(c)){
			a=(a<<3)+(a<<1)+(c-'0');
			c=getchar();
		}
		if(f)a=-a;
		return a;
	}
	void write(int x){
		write_top=0;
		do{
			write_st[++write_top]=x%10;
			x/=10;
		}while(x);
		while(write_top)putchar('0'+write_st[write_top--]);
	}
}
using namespace FastIO;
using namespace std;
const int N=1e5+5;
int n,m,ans,mi;
pii a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	mi=8e18;
	for(int i=1;i<=n;i++){
		read(a[i].first),read(a[i].second);
		mi=min(mi,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		if(m<a[i].first)continue;
		m-=a[i].first;
		ans=max(ans,i+m/mi*2);
	}
	write(ans),Nxt;
}
