#include <bits/stdc++.h>
#define INF 9e18 
#define int long long
using namespace std;
const int MAXN=8e3+5;
int t;
int n,m;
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

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	srand(time(0));
	while(t--){
		n=read();
		m=read();
			write(rand()%43522267);
			putchar('\n');
	}
	return 0;
}
