#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int>
#define fst first
#define scd second
using namespace std;
const int N = 3e5 + 10;
int n, m, a[N], b[N], c[N], f[N], cnt, ans, ans2;

struct Node{
	int val, num;
	double p;
	bool operator < (const Node &other)const{
		return p < other.p;
	}
}nodes[N];

void subtask1(){
	for(int i=1;i<=cnt;i++){
		if(nodes[i].num == 2){
			for(int j=nodes[i].val;j<=m;j++){
				f[j] = max(f[j], f[j-nodes[i].val] + nodes[i].num);
			}
		}
		else if(nodes[i].num == 1){
			for(int j=m;j>=nodes[i].val;j--){
				f[j] = max(f[j], f[j-nodes[i].val] + nodes[i].num);
			}
		}
	}
}

void subtask2(){
	int k = m;
	for(int i=1;i<=cnt;i++){
		if(k >= nodes[i].val){
			if(nodes[i].num == 2){
				ans += nodes[i].num * (k / nodes[i].val);
				k = k % nodes[i].val;
			}
			else if(nodes[i].num == 1){
				ans += 1;
				k -= nodes[i].val;
			}
		}
	}
}


signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i] = a[i] + b[i];
		nodes[++cnt] = {a[i] + b[i], 2, (1.0*a[i] + b[i]) / 2.0};
		nodes[++cnt] = {a[i], 1, (1.0*a[i])};
	}
	if(m <= 1e4){
		subtask1();
		for(int i=0;i<=m;i++){
			ans2 = max(ans2, f[i]);
		}
		cout<<ans2<<'\n';
	}
	else{
		sort(nodes + 1,nodes + 1 + cnt);
		subtask2();
		cout<<ans<<'\n';
	}
	return 0;
}