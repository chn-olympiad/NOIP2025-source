#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+15;
#define ll long long 

template<class T>
void read(T &x){
	x = 0;int f = 1;char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x = (x<<3)+(x<<1)+(c^48);
		c = getchar();
	}
	x *= f;
}
int n;
ll a[N],s[N];
unsigned ll ans;
void solve(int sl,int sr){
	ans = 0;
	ll maxn;
	unsigned ll d;
	deque<int>q;
	for(int i = 1;i <= n;++i){
		maxn  = -1e16;
		int l = max(1,i-sr+1),r = min(n,l+sr-1);
		for(int j = i;j <= r;++j){
			while(q.size()&&s[j]>=s[q.front()])q.pop_front();
			q.push_front(j);
		}
		for(int j = l;j <= i;++j){
			while(q.size()&&q.back()-j+1<sl)q.pop_back();
			if(q.size())maxn = max(maxn,s[q.back()]-s[j-1]);
			if(r<n){
				++r;
				while(q.size()&&s[r]>=s[q.front()])q.pop_front();
				q.push_front(r);
			}
		}
		d = maxn;
		ans ^= d*i;
		while(q.size())q.pop_back();
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q;
	read(n);
	for(int i = 1;i <= n;++i)read(a[i]),s[i]=s[i-1]+a[i];
	int l,r;
	read(q);
	while(q--){
		read(l);read(r);
		solve(l,r);
		printf("%llu\n",ans);
	}
	return 0;
}
