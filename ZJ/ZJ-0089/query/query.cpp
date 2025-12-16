#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define maxn int(1e5+5)
using namespace std;
ll n, a[maxn], pre[maxn], que[maxn], ver[maxn], head, tail, ans[maxn];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1; i <= n; i++) {
		cin>>a[i]; pre[i]=pre[i-1]+a[i];
//		cout<<pre[i]<<' ';
	}
	int Q;
	cin>>Q;
	int lL, lR;
	ull Out;
	while(Q--) {
		cin>>lL>>lR;
		for(int i = 1; i <= n; i++) ans[i]=LLONG_MIN/2;
		for(int L = lL; L <= lR; L++) {
			head=tail=1;
			for(int i = 1; i <= n && i+L-1 <= n; i++) {
				while(head<tail&&ver[head]<=i-L) head++;
				while(head<tail&&pre[i+L-1]-pre[i-1]>que[tail-1]) tail--;
				que[tail]=pre[i+L-1]-pre[i-1];
				ver[tail]=i;
				tail++;
				ans[i]=max(ans[i],que[head]);
//				for(int j=head; j < tail; j++) {
//					cout<<que[j]<<' '<<ver[j]<<endl;
//				}cout<<endl;
			}
			for(int i = n-L+2; i <= n; i++) {
				while(head<tail&&ver[head]<=i-L) head++;
				ans[i]=max(ans[i],que[head]);
			}
		}
		Out=0;
		for(ull i = 1; i <= n; i++) {
//			cout<<ans[i]<<endl;
			Out^=(ull)ans[i]*i;
		}
		cout<<Out<<endl;
	}
	return 0;
}
