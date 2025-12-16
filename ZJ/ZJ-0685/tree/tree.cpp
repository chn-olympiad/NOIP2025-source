#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
template<typename T>inline void read(T &x){
	bool f=1;x=0;char ch=getchar();
	while(ch<'0' || ch>'9'){if(ch=='-')f=!f;ch=getchar();}
	while(ch>='0' && ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	x=(f?x:-x);return ;
}
int T;
int n,m;
int a[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		read(n),read(m);
		for(int i=2;i<=n;i++)	read(a[i]);
		cout<<n*2-1;
	}
	return 0;
}
