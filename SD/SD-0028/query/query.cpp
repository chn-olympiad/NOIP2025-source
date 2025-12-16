#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define ull unsigned long long
#define Ckmax(x,y) x=max((x),(y))
#define Ckmin(x,y) x=min((x),(y))
using namespace std;
const int N=3005;
const int IINF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3fll;

inline void FileIO(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}

template<typename Type>
inline void read(Type &res){
	Type x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	res=x*f;
}

int n,Q,a[N];
int sum[N],val[N];
int lg[N];

struct STable{
	int st[N][12];

	void Build(){
		for(int j=1;j<=lg[n];j++){
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	
	ll Ask(int l,int r){
		int x=lg[r-l+1];
		return max(st[l][x],st[r-(1<<x)+1][x]);
	}
}St[N];

signed main(){
	FileIO();
	read(n);
	for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			if(i+k-1<=n) val[i]=sum[i+k-1]-sum[i-1];
			else val[i]=-IINF;
		}
		deque<int> q;
		for(int i=1;i<=n;i++){
			while(q.size()&&q.front()<i-k+1) q.pop_front();
			while(q.size()&&val[q.back()]<val[i]) q.pop_back();
			q.push_back(i);
			St[i].st[k][0]=val[q.front()];
		}
	}
	for(int i=1;i<=n;i++) St[i].Build();
	read(Q);
	while(Q--){
		int l,r;
		read(l),read(r);
		ull res=0;
		for(int i=1;i<=n;i++){
			res^=(ull)i*St[i].Ask(l,r);
		}
		printf("%llu\n",res);
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

