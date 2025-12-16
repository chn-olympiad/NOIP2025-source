#include<bits/stdc++.h>
using namespace std;
#define intt long long
namespace IO{
	inline intt read(){
		intt x=0,f=1;char ch=getchar();
		for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=-1;
		for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
		return x*f;
	}
	inline void write(intt x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');return;
	}
	inline void print(intt x,bool fl){
		write(x);if(fl)putchar('\n');
		else putchar(' ');return;
	}
}using namespace IO;
namespace Code{
	#define For(i,a,b) for(intt i=a;i<=b;i++)
	#define Rep(i,a,b) for(intt i=a;i>=b;i--)
	#define mk make_pair
	#define pb push_back
	#define untt unsigned intt
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	const intt N=3010;
	intt A[N],f[N][N];
	intt Ans[N]; 
	inline void main(){
		intt n=read();
		For(i,1,n)A[i]=read();
		intt q=read();
		For(i,1,n){
			f[i][i]=A[i];
			For(j,i+1,n){
				f[i][j]=f[i][j-1]+A[j]; 
			}
		}
		while(q--){
			intt L=read(),R=read();
			For(i,1,n)Ans[i]=-4e18;
			For(l,1,n-L+1)For(r,l+L-1,min(n,l+R-1)){
				For(j,l,r)Ans[j]=max(Ans[j],f[l][r]);
			}
			untt ans=0;
			For(i,1,n)ans^=(untt)(Ans[i]*i);
			cout<<ans<<endl;
		}
		return;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	Code::main();
	return 0;
}

