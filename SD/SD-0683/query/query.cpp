#include<bits/stdc++.h>
#define int long long

using namespace std;
int const N=3000+5;
int n,m,ans[N],cnt,q;
int a[N],pre[N];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')  f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10ll+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0)  putchar('-'),x=-x;
	if(x>9)  write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
    	a[i]=read();
    	pre[i]=pre[i-1]+a[i];
	}
	q=read();
	while(q--){
		memset(ans,-0x3f,sizeof ans);
		int l=read(),r=read();
		int x=-100005;
		for(int i=1;i<=n;i++){
			int y=-100005;
			for(int j=i+l-1;j<=n&&j-i+1<=r;j++){
			    x=pre[j]-pre[i-1];
			    y=max(y,x);
			    ans[j]=max(ans[j],x);
			}
			for(int j=i;j<=i+l-1&&j<=n;j++){
				ans[j]=max(ans[j],y);
			}
		}
		__int128 sum=0;
		for(int i=1;i<=n;i++){
			unsigned long long x=i*ans[i];
//			cout<<x<<'\n';
			sum^=x;
		}
		write(sum);
		putchar('\n');
	}
	return 0;
}

