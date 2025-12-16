#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i = l; i<=r; i++)
#define ROF(i,r,l) for(int i = r; i>=l; i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x = x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
bool ST;
typedef unsigned long long ull;
const int N = 5e4+10,inf=0x3f3f3f3f3f3f3f3f;
int a[N], ans[3005][3005], s[N];
int mx[N<<2];
#define lc x*2
#define rc x*2+1
#define mid (l+r>>1)
void build(int x, int l, int r){
	mx[x] = -inf;
	if(l==r)return;
	build(lc,l,mid);build(rc,mid+1,r); 
}
void update(int x, int l, int r, int L, int R, int k){
	if(l>=L&&r<=R){
		cmax(mx[x],k);
		return; 
	}
	if(L<=mid)update(lc,l,mid,L,R,k);
	if(R>mid)update(rc,mid+1,r,L,R,k);
}
void get(int x, int l, int r, int m, int k){
	cmax(m,mx[x]);
	if(l==r){
		ans[k][l] = m;
		return;
	}
	get(lc,l,mid,m,k);get(rc,mid+1,r,m,k);
}
multiset<int> st; 
void add(int x){
	st.insert(x);
}
void del(int x){
	auto it = st.lower_bound(x);
	st.erase(it);
}
bool ED;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = read();
	FOR(i,1,n){
		a[i]=read(); 
		s[i] = s[i-1]+a[i];
	}
	if(n<=3000){
		FOR(len,1,n){
			build(1,1,n);
			FOR(l,1,n-len+1){
				int r = l+len-1;
				update(1,1,n,l,r,s[r]-s[l-1]);
			}
			get(1,1,n,-inf,len);
		}
		int q = read(),l,r;
		while(q--){
			ull res = 0;
			l = read(), r = read();
			FOR(i,1,n){
				int k=-inf;
				FOR(len,l,r)cmax(k,ans[len][i]);
				res ^= (ull)i*k;
			}
			cout << res<<"\n"; 
		}
		return 0;
	}
	int q = read(), l,r;
	while(q--){
		l = read(), r = read();
		st.clear();
		FOR(i,l,r)add(s[i]);
		ull res = 0;
		res ^= (ull)(*(--st.end()));
		FOR(i,2,n){
			int lb = max(1ll,i-r),rb = max(0ll,i-l);
			FOR(j,lb,rb)del(s[i-1]-s[j-1]);
			lb = min(n+1,i+l-1),rb = min(n,i+r-1);
			FOR(j,lb,rb)add(s[j]-s[i-1]);
			res ^= (ull)i*(*(--st.end())); 
		}
		cout << res<<"\n";
	}
	return 0;
}

