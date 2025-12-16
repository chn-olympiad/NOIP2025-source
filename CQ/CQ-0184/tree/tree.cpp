/*

*/
#include  <bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ft first
#define sd second
using namespace std;
const int N=1e5+5;
const int mod=998244353;
const int inf=0x3f3f3f3f;
inline int read(){
	char ch=getchar();
	int f=1,s=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return f*s;
}
int T,n,m;
vector <int> v[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			int p=read();
		}
		cout<<2*n-1<<"\n";
	}
	return 0;
}
/* 
Úw¼ÎÈðÒ²£¬ÆæÖ®«CÈË 
*/
