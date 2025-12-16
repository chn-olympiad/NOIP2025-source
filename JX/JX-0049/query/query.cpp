#include <iostream>
#include <algorithm>
#include <cstring>
#define int long long
inline void printt(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) printt(x/10);
	putchar(x%10+'0');
}
inline void print(int x){
	printt(x);
	puts("");
}
inline int read(){
	int res=0,flg=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') flg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*flg;
}
const int N=5e4+1;
int n,a[N],q,cnt=0,mx[N];
unsigned long long ans=0;
struct ask{
	int l,r;
}in[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	q=read();
	for(int i=1;i<=q;i++){
		in[i].l=read(),in[i].r=read();
		cnt+=(in[i].l==in[i].r);
	}
	if(cnt==q){
		for(int i=1;i<=q;i++){
			
		}
	}
	for(int qq=1;qq<=q;qq++){
		memset(mx,-0x3f,sizeof(mx));
		ans=0;
		for(int le=in[qq].l;le<=in[qq].r;le++){
			for(int l=1;l+le-1<=n;l++){
				int r=l+le-1,tmp=0;
				for(int i=l;i<=r;i++) tmp+=a[i];
				for(int i=l;i<=r;i++) mx[i]=std::max(mx[i],tmp);
			}
		}
		//for(int i=1;i<=n;i++) ans=ans^(i*mx[i]),printf("mx[i]:%lld\n",mx[i]);
		std::cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
