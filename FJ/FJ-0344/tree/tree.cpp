#include<cstdio>
#define nxln putchar('\n')
using namespace std;

int t,n,m;

inline int read(){
	int rx=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){
		rx=rx*10+ch-'0';
		ch=getchar();
	}
	return rx;
}
inline void write(int wx){
	static int sta[23];
	int top=0;
	do{
		sta[top++]=wx%10;
		wx/=10;
	}
	while(wx);
	while(top)putchar(sta[--top]+'0');
}


signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t=read();
	int i=5;
	while(t--){
		int ans=0;
		n=read();m=read();
		for(int i=1;i<n;++i)ans+=read();
		ans+=i;
		--i;
		write(ans);nxln;
	}
	//ace taffy we love you
	//watasito isyo ni poroguramu kontesuto wo sanka sitaidesuka
	//only 2 bun desu
}
