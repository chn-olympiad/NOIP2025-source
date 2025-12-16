#include<bits/stdc++.h>
using namespace std;
int constexpr SIZE = 1<<21;
char in[SIZE],out[SIZE],*p1=in,*p2=in,*p3=out;
#define getc() (p1==p2&&(p1=(p2=in)+fread(in,1,SIZE,stdin),p1==p2)?EOF:*p2++)
#define flush() (fwrite(out,1,p3-out,stdout),p3=out)
#define putc(ch) (p3==out+SIZE?(flush()):0,*p3++=ch)
class Flush{public:~Flush(){flush();}}_;
template<class T>
void read(T &x){
	x =0;char c=  getc();int f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getc();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getc();
	}
	x*=f;
}
template<typename T,typename ...Args>
void read(T &x,Args&... x1){
	read(x),read(x1...);
}
template<typename type>
void write(bool flag,type x){
	static short sta[30];short top=0;
	if(x<0) putc('-'),x=-x;
	while(x || top==0) sta[++top] = x%10,x/=10;
	while(top--) putc(char(sta[top+1]^48));
	(flag)?putc(' '):putc('\n');
}
template<typename type,typename ...Args>
void write(bool flag,type x,Args... x1){
	write(flag,x),write(flag,x1...);
}
namespace my_space{
	using ll = long long;
	using ull = unsigned long long;
	int constexpr N = 5e4+50;
	struct tt{
		ll l,val;
		int friend operator<(tt a,tt b){
			return a.val<b.val;
		}
	};
	priority_queue<tt> q;
	ll a[N],qz[N],hz[N];
	int main(){
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);	
		cout.tie(0);
		int n;
		read(n);
		for(int i=1;i<=n;i++){
			read(a[i]);
			qz[i] = qz[i-1]+a[i];
		}
		for(int i=n;i>=1;i--){
			hz[i] = a[i]+hz[i+1]; 
		}
		int t;
		read(t);
		for(int i=1;i<=t;i++){
			while(q.size()) q.pop();
			int l,r; 
			read(l,r);
			if(l==r){
				int len = l;
				ull ans =0;
				for(int j=n;j>=1;j--){
					while(q.size() && q.top().l>j) q.pop(); 
					if(j-len+1>0) q.push({j-len+1,qz[j]-qz[j-len+1]});
					tt tmp = q.top();
					ll y = tmp.val;
					if(y>=0){
						ans^=y;
					}
					else{
						ull temp =0;
						temp+=y;
						ans^=temp;
						//write(1,y,temp);
						//putc('\n');
					}
				}
				write(0,ans);
			}
		}
		return 0;
	}
}
int main(){
	return my_space::main();
}

