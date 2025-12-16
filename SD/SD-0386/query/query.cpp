#include <iostream>
#define int __int128
using namespace std;
struct P{
	int l,r;
	__int128 ans;
}g[1000000];
int cntl=1,cntr=0;
int n,q;
int a[50010];
__int128 mod=1;
__int128 fread(){
	char c=getchar();
	__int128 x=0,f=1;
	while(c<'0'||'9'<c){
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*f;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++)	mod<<=1;
	n=fread();
	for(int i=1;i<=n;i++){
		a[i]=fread();
	}
	q=fread();
	while(q--){
		int l,r;
		l=fread();r=fread();
		__int128 now=0;
		__int128 ans=0;
		for(int i=1;i<=l-1;i++){
			now+=a[i];
		}
		cntl=1,cntr=0;
		for(int i=1;i<=n;i++){
			if(i+l-1<=n){
				now+=a[i+l-1];
				if(i!=1){
					now-=a[i-1];
				}
				while(cntl<=cntr&&g[cntr].ans<now) cntr--;
				cntr++;
				g[cntr].l=i;
				g[cntr].r=i+l-1;
				g[cntr].ans=now;
			}
			while(cntl<=cntr&&g[cntl].r<i) cntl++;
			__int128 tmp=g[cntl].ans;
			tmp*=i;
			tmp%=mod;
			ans^=tmp;
			ans%=mod;
		}
		string s="";
		while(ans){
//			cout<<"h";
			char c=ans%10+'0';
			s=c+s;
			ans/=10;
		}
		cout<<s<<"\n";
	}
	return 0;
}
