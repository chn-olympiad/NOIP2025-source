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
	const intt N=1e5+10;
	struct node{
		intt X,id,p;
		inline bool operator<(const node&d)const{
			return X*d.id>d.X*id; 
		} 
	};
	priority_queue<node>Q;
	intt A[N],B[N],f[N];
	inline void main(){
		intt n=read(),m=read();
		For(i,1,n){
			A[i]=read();
			B[i]=read();
			f[i]=1;
			node H;H.p=i;
			H.X=A[i];
			H.id=1; 
			Q.push(H);
			H.X=A[i]+B[i];
			H.id=2;
			Q.push(H);
		}
		intt cnt=0;
		while(!Q.empty()){
			node H=Q.top();Q.pop();
			if(m<H.X)continue;
			if(H.id==1){
				m-=H.X;cnt++;
				if(f[H.p]==1){
					f[H.p]=2;
					node U;U.p=H.p;
					U.X=B[H.p];U.id=1;
					Q.push(U);
				}
				else{
					f[H.p]=1;
					node U;U.p=H.p;
					U.X=A[H.p];U.id=1;
					Q.push(U);
				}
			} 
			else{
				intt K=m/H.X;
				cnt+=K*2;
				m-=K*H.X; 
				if(f[H.p]==1){
					cnt-=2;m+=B[H.p]+A[H.p];
					f[H.p]=2;
					node U;U.p=H.p;
					U.X=B[H.p];U.id=1;
					Q.push(U);
				}
				else{
					cnt-=2;m+=A[H.p]+B[H.p];
					f[H.p]=1;
					node U;U.p=H.p;
					U.X=A[H.p];U.id=1;
					Q.push(U);
				}
			}
		}
		print(cnt,1);
		return;
	} 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Code::main();
	return 0;
}
