#include<bits/stdc++.h>
using namespace std;

void read(int &n) {
	int f = 1,k = 0;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		k = (k<<1) + (k << 3) + c - '0';
		c = getchar();
	}
	n = k * f;
}
int fa[100090],n,m;
long long ans = 0;
struct stu {
	int d,sum,fe,fenum[1000],num;
} tree[1000];

int find_h(int id) {
	if(fa[id] == 1)return 1;
	else {
		if(tree[fa[id]].d != 0)return tree[fa[id]].d + 1;
		return 1 + find_h(fa[id]);
	}
}
int t;

void web(int id) {
	if(id == 0 || tree[id].sum != 0)return;
	if(tree[id].fe != 0) {
		for(int i = 1; i <= tree[id].fe; i++) {
			web(tree[id].fenum[i]);
			tree[id].sum = max(tree[tree[id].fenum[i]].sum + 1, tree[id].sum);
		}
	} else {
		int l = 0;
		for(int i = 1; i <= tree[fa[id]].fe; i++) {
			if(tree[tree[fa[id]].fenum[i]].sum > i - 1) {
				l++;
			}
			if(id == tree[fa[id]].fenum[i]) {
				tree[id].sum = i - 1 - l;
			}
		}
	}
}


void tree_find(int id) {
	if(id == 0)return;
	if(tree[id].fe != 0) {
		ans += tree[id].sum + 1;
		for(int i = 1; i <= tree[id].fe; i++) {
			tree_find(tree[id].fenum[i]);
		}
	} else {
		if(tree[id].sum == 0) {
			ans++;
		}
	}

}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--) {
		ans = 0;
		read(n);
		read(m);
		for(int i = 0; i <= n; i++) {
			tree[i].fe = 0;
			tree[i].d = 0;
			tree[i].sum = 0;
		}
		for(int i = 2; i <= n; i++) {
			read(fa[i]);
			tree[fa[i]].fe++;
			tree[fa[i]].fenum[tree[fa[i]].fe] = i;
		}
		for(int i = 2; i <= n; i++) {
			tree[i].d = find_h(i);
		}
		web(1);
		tree_find(1);
		/*for(int i = 1; i <= n; i++) {
			cout << tree[i].d <<" ";
		}*/
		cout << ans <<"\n";
	}

	return 0;
}


