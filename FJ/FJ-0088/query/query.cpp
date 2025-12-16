#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}
inline void write(unsigned int x){
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=5e4+5;
int a[N],sm[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sm[i]=sm[i-1]+a[i];
	int q=read();
	for(int o=1;o<=q;o++){
		int L=read(),R=read();
		unsigned int res=0;
		for(int I=1;I<=n;I++){
			int ans=LONG_LONG_MIN;
			for(int ln=L;ln<=R;ln++)
				for(int i=max(1ll,I-ln+1);i<=min(I,n-ln+1);i++)
					ans=max(ans,sm[i+ln-1]-sm[i-1]);
			res^=((unsigned int)(I*ans));
		}
		write(res);
		putchar('\n');
	}
	return 0;
}

