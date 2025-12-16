#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace fastIO {
#define gc getchar
#define pc putchar
	inline void read(int &a) {
		char c=gc();
		int f=1,s=0;
		while(!('0'<=c&&c<='9')) {
			if(c=='-') {
				f=-1;
			}
			c=gc();
		}
		while('0'<=c&&c<='9') {
			s=s*10+c-'0';
			c=gc();
		}
		a=s*f;
		return void();
	}
	inline void print(int x) {
		if(x<0) {
			x=-x;
			pc('-');
		}
		if(x<10) {
			pc(x+'0');
		} else {
			print(x/10);
			pc(x%10+'0');
		}
		return void();
	}
	template<typename T>
	inline void read(T& a) {
		cin>>a;
		return void();
	}
	template<typename T>
	inline void print(T a) {
		cout<<a;
		return void();
	}
	template<typename T,typename... Args>
	inline void read(T& a,Args&... args) {
		read(a);
		read(args...);
		return void();
	}
	template<typename T,typename... Args>
	inline void print(T a,Args... args) {
		print(a);
		print(args...);
		return void();
	}
#undef gc
#undef pc
}

using fastIO::read;
using fastIO::print;
using us = int;
using ld = long double;
constexpr int N = 1e5;
int n,m;
struct Node {
	int x;
	int y;
};
Node node[N+10];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n,m);
	int minn=1e17,minx=1e17;
	int sum=0;
	for(us i=1; i<=n; i++) {
		read(node[i].x,node[i].y);
		minn=min(minn,node[i].x+node[i].y);
	}
	if(n==1) {
		print(m/minn*2+(m%minn>=node[1].x),'\n');
		return 0;
	}
	//node先按x+y排，再按x排
	sort(node+1,node+n+1,[=](Node a,Node b) {
		return a.x<b.x;
	});
	//看一下x+y的钱够换几个x，如果还换y的话，不如用第一个
	//不如直接dp
	//枚举选几个x，剩下的全选x+y，如果有剩余继续往下枚举，如果往下枚举的话，在下面它会被重新枚举到，所以没有必要,综上取max即可,第一个x需要特判，不如将它放到n+1的位置
	int ans=m/minn*2;
	for(us i=1; i<=n; i++) {
		sum+=node[i].x;
		if(sum>m) {
			break;
		}
		ans=max(ans,(m-sum)/minn*2+i);
//		print(ans,'\n');
	}
	print(ans,'\n');
	return 0;
}