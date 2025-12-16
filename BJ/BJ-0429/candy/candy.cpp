//zone-pgm-drip-fretfully
#include<cstdio>
#include<algorithm>
#define int ll
#define MAXN 100002
#define FOR(i,a,b) for(int i=(a);i<=(b);i=-~i)
#define fOR(i,a,b) for(int i=(a);i<(b);i=-~i)
#define ROF(i,a,b) for(int i=(a);i>=(b);i=~-i)
#define rOF(i,a,b) for(int i=(a);i>(b);i=~-i)
using namespace std;
typedef long long ll;
const int M=998244353;
int _abs(int a){return a<0?-a:a;}
int minn(int a,int b){return a<b?a:b;}
int maxn(int a,int b){return a>b?a:b;}
void updmx(int &a,int b){if(a<b)a=b;}
void updmn(int &a,int b){if(a>b)a=b;}
int qr(){
	int x=1,s=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')x=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())s=s*10+ch-'0';return x*s;
}void qw(int a){if(a>9)qw(a/10);putchar(a%10+'0');}
void qw(int a,char ch){
	if(a<0){putchar('-');a=-a;}
	if(a>9)qw(a/10);putchar(a%10+'0');
	if(ch)putchar(ch);
}int n,m,a[MAXN],mn=(ll)2e18+7,mx;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=qr();m=qr();
	FOR(i,1,n){
		a[i]=qr();
		updmn(mn,a[i]+qr());
	}sort(a+1,a+n+1);
	mx=(m/mn)*2;
	FOR(i,1,n){
		if((m-=a[i])<0)break;
		updmx(mx,(m/mn)*2+i);
	}qw(mx);return 0;
}