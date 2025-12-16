#include <bits/stdc++.h>
using namespace std;
namespace yhy{
	const int MAXN=1e5+5;
	#define int long long
	int n;
	struct node{
		int x,y;
	}a[MAXN];
	int m;
	bool cmp(node A,node B) {
		if(A.x+A.y==B.x+B.y) return A.x<B.x;
		return A.x+A.y<B.x+B.y;
	}
	int Sum[MAXN];
	int b[MAXN];
	int main() {
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		std::ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i].x>>a[i].y;
		}
		sort(a+1,a+1+n,cmp);
		int ans=m/(a[1].x+a[1].y);
		int opt=0;
		int now=ans*(a[1].x+a[1].y);
		ans*=2;
		if(m-now>=a[1].x) {
			opt=1;
			ans++;
			now+=a[1].x;
		}
		for(int i=2;i<=n;i++) {
			b[i-1]=a[i].x;
		}
		sort(b+1,b+n);
		for(int i=1;i<n;i++) {
			Sum[i]=Sum[i-1]+b[i];
			// cout<<b[i]<<" "<<Sum[i]<<'\n';
		}
		// cout<<"m:"<<m<<" ans:"<<ans<<" opt:"<<opt<<'\n';
		int num=0;
		int tot=0;
		int add=0;
		for(int i=1;i<n;i++) {//n-1
			if(opt^(i&1)) {
				num+=a[1].y;
			}
			else {
				num+=a[1].x;
			}
			if(num>now) break;
			while(tot<n-1 && Sum[tot+1]<=m-now+num) {
				tot++;
			}
			add=max(add,tot-i);
		}
		cout<<ans+add<<'\n';
		return 0;
	}
}
signed main(){
	yhy::main();
	return 0;
}
/*
傻呗全半角

8:58 Pass
*/