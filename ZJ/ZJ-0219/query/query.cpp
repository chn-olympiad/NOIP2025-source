#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace l_mid_r{
	const int N=5e4+4;
	int n,a[N],q[N],T;
	inline int rd(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
		return x*f;
	}
	void case1(){
		T=rd();
		while(T--){
			int x=rd(),y=rd();
			for(int i=x;i<=y;i++){
				for(int j=1;j+i-1<=n;j++){
					
				}
			}
		}
	}
	int main(){
		int n=1ll<<63ll;
		printf("%lld\n",n);
		return 0;
	}
}
signed main(){return l_mid_r::main();}
