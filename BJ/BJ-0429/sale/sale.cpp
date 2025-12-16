//zone-pgm-drip-fretfully
#include<cstdio>
#include<algorithm>
#define MAXN 5002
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
void add(int &a,const int b){if((a+=b)>=M)a-=M;}
int qr(){
	int x=1,s=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')x=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())s=s*10+ch-'0';return x*s;
}void qw(int a){if(a>9)qw(a/10);putchar(a%10+'0');}
void qw(int a,char ch){
	if(a<0){putchar('-');a=-a;}
	if(a>9)qw(a/10);putchar(a%10+'0');
	if(ch)putchar(ch);
}int C[MAXN][MAXN],pw[MAXN],n,m,a[MAXN],p,q,ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fOR(i,0,MAXN)C[i][0]=1;
	fOR(i,pw[0]=1,MAXN){pw[i]=pw[i-1];add(pw[i],pw[i]);}
	fOR(i,1,MAXN)FOR(j,1,i){
		C[i][j]=C[i-1][j-1];
		add(C[i][j],C[i-1][j]);
	}qr();ROF(cse,qr(),1){
		n=qr();m=qr()-1;p=1;ans=pw[n];
		FOR(i,1,n)a[i]=qr();
		sort(a+1,a+n+1);
		FOR(i,1,n){
			while((a[p]<<1)<=a[i])++p;
			if(n-i>=m)continue;q=p-1;
			fOR(j,p,i){
				if(a[j]==a[i])break;
				if(n-j<m-(n-i))continue;
				while(q&&a[q]+a[j]>=a[i])--q;
				add(ans,M-1ll*pw[q]*C[n-j-1][m-(n-i)-1]%M);
			}
		}qw(ans,'\n');
	}return 0;
}