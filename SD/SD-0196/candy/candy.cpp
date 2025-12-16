//To-Romantic-Unfailing-Elysia
#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=1e5+5;
int n,m;
int x[N],mn;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=2e18;
	for(int i=1;i<=n;i++){
		int a=read(),b=read();
		x[i]=a,mn=min(mn,a+b);
	}
	sort(x+1,x+1+n);
	x[0]=0;
	int as=0;
	for(int i=0;i<=n;i++){
		m-=x[i];
		if(m<0)break;
		as=max(as,i+m/mn*2);
//		cout<<i<<" "<<m<<" "<<m/mn*2<<"\n";
	}
	cout<<as<<"\n";
	return 0;
}

