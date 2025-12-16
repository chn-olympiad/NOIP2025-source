#include <bits/stdc++.h>
using namespace std;

int t, n, m, p[8007], s[8007], viss[8007];

struct node{
	int d, a, v, id, is_heavy, ss;
}idd[8007];

vector<int> g[8007];

void dfs1(int x){
	if(viss[x] < s[x]) return;
	idd[x].v += idd[x].a + 1;
	if(x == 1) return;
	idd[p[x]].ss += idd[x].ss;
	idd[p[x]].a = max(idd[p[x]].a, idd[x].a + 1);
	idd[p[x]].v += idd[x].v;
	++viss[p[x]];
	dfs1(p[x]);
}

void dfs2(int x){
	int siz = g[x].size();
	int heaviest_id = -1, heaviest_a = -1, heaviest_v = -1;
	for(int i = 0; i < siz; i++){
		idd[g[x][i]].d = idd[x].d + 1;
		dfs2(g[x][i]);
		if(heaviest_a < idd[g[x][i]].a || (heaviest_a == idd[g[x][i]].a && heaviest_v < idd[g[x][i]].v)){
			heaviest_a = idd[g[x][i]].a;
			heaviest_v = idd[g[x][i]].v;
			heaviest_id = i;
		}
	}
	if(heaviest_id == -1) return;
	idd[g[x][heaviest_id]].is_heavy = 1;
}

bool cmp1(node x, node y){
	return x.d > y.d;
}

int toidd[8007];

int find_light(int x){
	if(idd[toidd[x]].is_heavy) return find_light(p[x]) + 1;
	return 1;
}

void dfs3(int x){
	int siz = g[x].size();
	for(int i = 0; i < siz; i++){
		idd[toidd[g[x][i]]].v = 0;
		dfs3(g[x][i]);
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++){
			s[i] = 0;
			g[i].clear();
			idd[i].id = i;
		}
		for(int i = 2; i <= n; i++){
			scanf("%d", &p[i]);
			s[p[i]]++;
			g[p[i]].push_back(i);
		}
		for(int i = 1; i <= n; i++) viss[i] = idd[i].v = idd[i].a = idd[i].d = idd[i].is_heavy = idd[i].ss = 0;
		// sort(p + 2, p + n + 1); // [2, n]
		for(int i = 1; i <= n; i++){
			idd[i].ss++;
			if(!s[i]){
				idd[i].v = 0;
				idd[i].a = 0;
				dfs1(i);
			}
		}
		dfs2(1);
		sort(idd + 1, idd + n + 1, cmp1);
		for(int i = 1; i <= n; i++) toidd[idd[i].id] = i;
		for(int i = 1; i < n; i++){
			if(idd[i].is_heavy) continue;
			int pk = find_light(p[idd[i].id]);
			// cout << idd[i].id << " " << idd[i].v << " " << idd[i].ss << " " << pk << "\n";
			if(idd[i].v < idd[i].ss * pk){
				for(int j = p[idd[i].id], k = 1, f = 1; ; j = p[j], k += f){
					idd[toidd[j]].v += idd[i].ss * k - idd[i].v;
					if(f) idd[toidd[j]].ss -= idd[i].ss;
					if(!idd[toidd[j]].is_heavy) f = 0;
					if(j == 1) break;
				}
				idd[i].v = 0;
				// dfs3(idd[i].id);
			}
		}
		// for(int i = 1; i <= n; i++) cout << idd[i].v << " ";
		printf("%d\n", idd[n].v);
	}
	return 0;
}
