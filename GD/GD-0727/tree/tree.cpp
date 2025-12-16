#include<bits/stdc++.h>
using namespace std;

int n, m;
vector<int> e[8086];
int fa[8086];
struct P{
	int cnt;
	long long val;
	int hig;
	long long dval;
	int dhi;
} p[8086];

void solv(int x){
	p[x].cnt = 1;
	p[x].hig = 0;
	p[x].val = 0;
	p[x].dval = 0;
	p[x].dhi = 0;
	int kcnt = 0;
	for(auto i : e[x]){
		solv(i);
		kcnt++;
	}
	if(kcnt == 0){
		p[x].hig = 0;
		p[x].val = 1;
		p[x].dval = 1;
		return;
	}
	int maxhig = 0;
	for(auto i : e[x]){
		p[x].cnt += p[i].cnt;
		maxhig = max(maxhig, p[i].hig);
		p[x].val += p[i].val;
	}
	p[x].hig = maxhig + 1;
	p[x].val += p[x].hig + 1;
	for(auto i : e[x]){
		long long tdv = 0;
		int thi = 0;
		thi = p[i].dhi + p[x].cnt - p[i].cnt;
		tdv = thi + 1 + p[i].dval;
		if(thi > p[x].dhi){
			p[x].dhi = thi;
			p[x].dval = tdv;
		}
		if(thi == p[x].dhi && tdv > p[x].dval){
			p[x].dval = tdv;
		}
	}
	return;
}

void sol(){
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++){
		e[i].clear();
	}
	for(int i = 2; i <= n; i++){
		scanf("%d", &fa[i]);
		e[fa[i]].push_back(i);
	}
	P ans;
	solv(1);
	printf("%lld\n", max(p[1].dval, p[1].val));
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	scanf("%d", &T);
	while(T--){
		sol();
	}
	return 0;
}
