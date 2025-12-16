#include <bits/stdc++.h>
using namespace std;
string NAME="candy";
#define int long long


struct candy {
	int pa, pb, idx;
	int cycl() {
		return pa+pb;
	}
};

bool operator<(candy a, candy b) {
	if (a.cycl()!=b.cycl()) return a.cycl()<b.cycl();
	return a.idx<b.idx;
}

signed main() {
	freopen((NAME+".in").c_str(),"r",stdin);
	freopen((NAME+".out").c_str(),"w",stdout);
	
	int N, M;cin >> N >> M;
	pair<int, int> C[N];
	for (int i=0;i<N;i++) cin >> C[i].first >> C[i].second;
	bool spA=true;
	for (int i=0;i<N;i++) spA &= (C[i].first==C[i].second);
	if (spA) {
		int mn=1145141919810;
		for (int i=0;i<N;i++) mn = min(mn, C[i].first);
		cout << M/mn;
		exit(0);
	}
	
	/*
	priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > pQ;
	for (int i=0;i<N;i++) pQ.push({C[i].first, i});
	int ans=0;
	while (true) {
		pair<int, int> cur=pQ.top();pQ.pop();
		if (M<cur.first) {
			cout << ans;
			exit(0);
		}
		ans++;
		M -= cur.first;
		if (swt[cur.second]) {
			pQ.push({C[cur.second].first, cur.second});
		}
		else {
			pQ.push({C[cur.second].second, cur.second});
		}
		swt[cur.second] ^= 1;
	}
	*/
	
	int upd[M+1], cpy[M+1], cont[M+1], pre[M+1], cpy_f[M+1];
	memset(cpy, 0, sizeof(cpy));
	memset(cont, 0, sizeof(cont));
	memset(pre, 0, sizeof(pre));
	for (int i=0;i<N;i++) {
		memset(upd, 0, sizeof(upd));
		for (int p=0;p<=M;p++) upd[p] = cpy[p];
		for (int p=0;p<=M;p++) {
			int r=p%(C[i].first+C[i].second);
			int ans=2*(p/(C[i].first+C[i].second));
			if (r>=C[i].first) ans++;
			cont[p] = ans;
		}
		/*
		for (int p=1;p<=M;p++) upd[p] = cpy[pre[p]]+cont[p-pre[p]];
		for (int p=1;p<=M;p++) {
			cpy[p] = upd[p];
			if (cpy[p]>cpy[pre[p]]) pre[p] = p;
		}
		*/
		/*
		for (int p=1;p<=M;p++) upd[p] = cpy[pre[p]] + cont[p-pre[p]];
		*/
		for (int p=1;p<=M;p++) {
			for (int q=0;q<p;q++) upd[p] = max(upd[p], cpy[q]+cont[p-q]);
		}
		
		
		for (int p=1;p<=M;p++) {
			cpy[p] = upd[p];
		}
		
	}
	cout << cpy[M];
	
	/*
	int N, M;cin >> N >> M;
	candy C[N];
	for (int i=0;i<N;i++) cin >> C[i].pa >> C[i].pb;
	for (int i=0;i<N;i++) C[i].idx=i;
	sort(C, C+N);
	pair<int, int> pAs[N];
	for (int i=0;i<N;i++) pAs[i] = {C[i].pa, i};
	sort(pAs, pAs+N);
	int cycl=C[0].pa+C[0].pb;
	int amin = 2 * (M / cycl);
	if (M%cycl>=C[0].pa) amin++;
	int cur=0;
	int ans=N-1;
	for (int i=0;i<N;i++) {
		cur += pAs[i].first;
		int w=M-cur;
		if (pAs[i].second==C[0].idx) w += C[0].pa;
		int r=w % cycl;
		int dt=2*(w / cycl);
		if (pAs[i].second==C[0].idx) dt--;
		if (r>=C[0].pa) dt++;
		if (dt+i+1<amin) {
			ans = i;
			cur -= pAs[i].first;
			break;
		}
		amin = max(amin, dt+i+1);
	}
	ans += 2*((M-cur)/cycl) + ((M-cur)%cycl>=C[0].pa?1:0);
	cout << ans;
	return 0;
	*/
}
/*
For n=1 : O(1)
Test case 1~9 : DP(-no-optimize)
Test case 10, 14(spA) : greedy
est. 55
*/
/*
For a certain version:
WHAT? This code can EXCATLY cannot pass sample 6??
*/

