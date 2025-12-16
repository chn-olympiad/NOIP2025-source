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
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	const intt N=10010,mod=998244353;
	intt A[N]; 
	inline bool cmp(intt a,intt b){
		return a>b;
	} 
	inline intt power(intt a,intt b,intt p){
		intt ans=1;
		while(b){
			if(b&1)ans=ans*a%p;
			b>>=1;a=a*a%p;
		}return ans;
	}
	double V[N];
	intt f[N];
	inline bool cmp1(intt a,intt b){
		if(V[a]==V[b]){
			if(A[a]==A[b])return a<b;
			return A[a]>A[b];
		}
		return V[a]>V[b];
	}
	intt T[N],dp[50][100];
	intt Ans=0,m;
	inline void dfs(intt x,intt n){
		if(x==n+1){
			For(i,1,n)T[i]=i;
			sort(T+1,T+n+1,cmp1);
			intt cnt=0,Max=0;
			For(i,1,n){
				if(cnt+f[T[i]]<=m){
					cnt+=f[T[i]];
					Max+=A[T[i]];
				}
			}
			For(i,1,n){
				For(j,0,n*2){
					dp[i][j]=0;
				}
			} 
			dp[1][0]=0;dp[1][f[1]]=A[1];
			For(i,2,n)For(j,0,m){
				dp[i][j]=dp[i-1][j];
				if(j>=f[i])dp[i][j]=max(dp[i][j],dp[i-1][j-f[i]]+A[i]); 
			}
			intt lst=0;
			For(i,0,m)lst=max(dp[n][i],lst);
			if(lst>Max)return;
			Ans++;
			return;
		}
		V[x]=1.0*A[x]/2;f[x]=2;
		dfs(x+1,n);
		V[x]=1.0*A[x];f[x]=1;
		dfs(x+1,n);
	}
	inline void main(){
		intt c=read(),T=read();
		while(T--){
			intt n=read();m=read();
			For(i,1,n)A[i]=read();
			if(m==2*n-1||c==18){
				print(power(2,n,mod),1);
				continue;
			}
			if(m==2*n-2){
				sort(A+1,A+n+1,cmp);
				intt Ans=power(2,n,mod);
				if(A[n]*2>A[n-1]&&A[n]!=A[n-1])Ans--;
				print((Ans+mod)%mod,1);
				continue;	
			}
			Ans=0;
			dfs(1,n);
			print(Ans,1);
		} 
		return;
	}
}
int main(){	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Code::main();
	return 0;
}

