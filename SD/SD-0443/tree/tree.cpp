#include<bits/stdc++.h>
using namespace std;
struct Node{
	int fat;//父亲 
	int son;//子树结点数 
	int deep;//深度 
	int high;//到叶子节点最大距离 
	vector<int> sonnum;//儿子编号 
	bool f;//0为子树权值尽量大，1为祖宗加大的权值尽量大 
	int ans1;
}a[8005];
bool cmp(Node a, Node b) {
	return a.deep < b.deep;
}
int t, n, m;
long long ans;
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d", &t);
	while(t--) {
		scanf("%d%d", &n, &m);
		if(m == 2) {
			cout << n + 1 << endl;
			continue;
		}
		ans = 0;
		a[1].deep = 0;
		a[1].fat = 1;
		a[1].son = 0;
		a[1].ans1 = 0;
		a[1].f = 0;
		a[1].high = 0;
		a[1].sonnum.clear();
		for(int i = 2; i <= n; i++) {
			scanf("%d", &a[i].fat);
			a[i].ans1 = 0;
			a[i].sonnum.clear();
			a[i].son = 0;
			a[i].deep = a[a[i].fat].deep + 1;
			a[i].high = 0;
			int num = i;
			a[a[num].fat].sonnum.push_back(num);
			while(a[num].deep) {
				a[a[num].fat].high = max(a[a[num].fat].high, a[num].high + 1);
				a[a[num].fat].son ++;
				num = a[num].fat;
			}
		}
		
		sort(a + 1, a + n + 1, cmp);
		
		for(int i = 1; i <= n; i++)
			if(a[i].deep > a[i].son)
				a[i].f = 1;
			else
				a[i].f = 0;
			
		for(int i = 1; i <= n; i++) {
			for(int j = 0; j <= a[i].sonnum.size(); j++) 
				if(a[a[i].sonnum[j]].f == 0 && a[a[i].sonnum[j]].high > a[i].ans1)
					a[i].ans1 = a[a[i].sonnum[j]].high;
			for(int j = 0; i <= a[i].sonnum.size(); j++)
				if(a[a[i].sonnum[j]].f == 1)
					a[i].ans1 += a[a[i].sonnum[j]].son;
			ans += a[i].ans1;
		}
		
		printf("%lld\n", ans);
	}
	return 0;
}

