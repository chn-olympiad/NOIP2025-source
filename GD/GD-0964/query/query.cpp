#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
const int N=1e5+10,inf=1e15;
int n,Q,l,r,a[N],s[N],mx[N],ans[40][N];
unsigned int sum,kk;
struct A{int x,id;};
deque<A>q;
void cal(int len){
	while(!q.empty()) q.pop_back();
	for(int i=1;i<=n;++i){
		while(!q.empty()&&q.front().id<=i-len) q.pop_front();
		if(i+len-1<=n){
			int x=s[i+len-1]-s[i-1];
			while(!q.empty()&&q.back().x<=x) q.pop_back();
			q.push_back({x,i});
		}
		ans[len][i]=q.front().x;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=min(n,32ll);++i) cal(i);
	cin>>Q;
	while(Q--){
		cin>>l>>r; sum=0;
		for(int i=1;i<=n;++i) mx[i]=-inf;
		for(int j=l;j<=r;++j){
			if(j<=32){
				for(int i=1;i<=n;++i) mx[i]=max(mx[i],ans[j][i]);
			}
			else{
				while(!q.empty()) q.pop_back();
				for(int i=1;i<=n;++i){
					while(!q.empty()&&q.front().id<=i-j) q.pop_front();
					if(i+j-1<=n){
						int x=s[i+j-1]-s[i-1];
						while(!q.empty()&&q.back().x<=x) q.pop_back();
						q.push_back({x,i});
					}
					mx[i]=max(mx[i],q.front().x);
				}
			}
		}
		for(int i=1;i<=n;++i) sum^=(unsigned int)(i)*(unsigned int)(mx[i]);
		cout<<sum<<'\n';
	}
	return 0;
} 
