#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define double long double
using namespace std;
template<typename T>inline void read(T &n);
const int N=1e5+5;
int n;
ll m;
int tot;
struct cost{
	ll x,y;
}c[N<<1];
struct valu{
	ll w;
	bool op;
	ll val;
	friend bool operator < (valu &a,valu &b){//按单价进行排序
		if (a.val==b.val){
			return a.op==1;
		} 
		return a.val<b.val;
	}
}t[N];
bool cmp1(cost a,cost b){
	return a.x<b.x;
}

int main(){
	ios::sync_with_stdio(0);
//	freopen("debug.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool isA=1;
	ll ans=0;
	read(n),read(m);
	for (int i=1;i<=n;i++){
		read(c[i].x),read(c[i].y);
		if (c[i].x!=c[i].y) isA=0;
	}
	if (isA){
		sort(c+1,c+n+1,cmp1);
		cout<<m/c[1].x;
		return 0;
	}
	for (int i=1;i<=n;i++){
		ll x=c[i].x,y=c[i].y;
		t[++tot]={x,0,x*2};
		t[++tot]={x+y,1,(x+y)};
	}
	sort(t+1,t+tot+1);
	for (int i=1;i<=n;i++){
		if (!t[i].op){
			if (m>=t[i].w){
				m-=t[i].w;
				ans++;
			}
		}else if (t[i].op){
			if (m>=t[i].w){
				ll cnt=m/t[i].w;
				m-=t[i].w*cnt;
				ans+=cnt*2;
			}
		}
	} 
	//调试 
	for (int i=1;i<=n;i++){
		if (t[i].op==0) cout<<t[i].w<<'\n';
	}
	cout<<"---\n";
	for (int i=1;i<=n;i++){
		if (t[i].op==1) cout<<t[i].w<<'\n';
	}
	cout<<ans;
	return 0;
}
template<typename T>inline void read(T &n){
	n=0;T f=1;
	char c;
	do{
		c=getchar();
		if (c=='-') f=-1;
	}while (c>'9'||c<'0');
	while (c>='0'&&c<='9'){
		n=(n<<1)+(n<<3)+(c^48);
		c=getchar();
	}
	n*=f;
}
