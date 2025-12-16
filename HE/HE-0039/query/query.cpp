#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int> 
#define ll long long
#define int long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int f=1;
	int x=0;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
const int N=5e4+5;
int n;
int a[N];
int st[N][20];
int sum[N];
int q;
int lg[N];
inline int get(int l,int r){
	//cout<<l<<' '<<r<<endl;
	int g=lg[r-l+1];
	return min(st[l][g],st[r-(1<<g)+1][g]);
}
ll b[N];
ull c[N];
deque<int> qu;
inline void work(int l,int r){
	ull ans=0;
	for(int i=1;i<=n;++i){
		b[i]=-1e18;
		for(int j=i;j<=min(i+r-1,n);++j){
			if(j<l) continue;
			b[i]=max(b[i],sum[j]-get(max(j-r,0ll),max(0ll,min(j-l,i-1))));
		}
		c[i]=b[i];
		ans^=(i*c[i]);
	}
	cout<<ans;
	putchar('\n');
}
signed main(){
	freopen("query4.in","r",stdin);
	freopen("query.out","w",stdout);
	lg[0]=-1;
	n=read();
	for(int i=1;i<=n;++i) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;++i) a[i]=read(),sum[i]=sum[i-1]+a[i],st[i][0]=sum[i];
	for(int i=1;i<=19;++i){
		for(int j=0;j+(1<<i)-1<=n;++j){
			st[j][i]=min(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	q=read();
	ull ans=0;
	for(int i=1;i<=q;++i){
		while(!qu.empty()) qu.pop_front();
		int l,r;
		l=read(),r=read();
		if(l!=r) {work(l,r);continue;}
		for(int j=1;j<=n;++j){
			if(j<l) b[j]=-1e18;
			else b[j]=sum[j]-sum[j-l];	
		}
		ans=0;
		for(int j=l;j<=n;++j){
			while(!qu.empty()&&qu.front()<=j-l) qu.pop_front();
			while(!qu.empty()&&b[qu.back()]<=b[j]) qu.pop_back();
			qu.push_back(j);
			c[j-l+1]=b[qu.front()];
			//cout<<qu.front()<<' '<<c[j-l+1]<<endl;
		}
		for(int j=n-l+2;j<=n;++j){
			while(!qu.empty()&&qu.front()<j) qu.pop_front();
			c[j]=b[qu.front()];
			//cout<<qu.front()<<' '<<c[j]<<endl;
		}
		for(int j=1;j<=n;++j){
			ans^=(j*c[j]);
		}
		cout<<ans;
		putchar('\n');
	}
	return 0;
}
