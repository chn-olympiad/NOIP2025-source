#include<bits/stdc++.h>
using namespace std;
#define int long long
#define maxn 100001
int n,m;
int x[maxn],y[maxn];
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int minimum=LLONG_MAX;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read();
	for(int i=1;i<=n;i++){
		x[i]=read(); y[i]=read();
		minimum=min(minimum,x[i]+y[i]);
	}
	int ans=0,sum=0;
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		sum+=x[i]; if(sum>m)break;
		ans=max(ans,i+(m-sum)/minimum*2);
	}
	write(ans); cout<<'\n';
	return 0;
}
