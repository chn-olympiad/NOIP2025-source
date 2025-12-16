#include <bits/stdc++.h>
using namespace std;
int n, m;
struct Node{
	int val;
	vector<int> childrens;
}tr[11451];
int main() {
	int T;
	scanf("%d", &T);
	while(T--) {
		scanf("%d %d", &n, &m)
		for (int i = 2; i <= n; i++) {
			int t;
			scanf("%d", &t);
			tr[t].childrens.push_back(i);
		}
	}
	
	return 0;
}
