#include <bits/stdc++.h>
using namespace std;
int main(void){
	fstream fin("tree.in", ios_base::in);
	fstream fout("tree.out", ios_base::out);
	int t;
	fin >> t;
	for(int T=0;T<t;T++){
		int n, m;
		fin >> n >> m;
		vector<int> fathers(n+1, 0);
		vector<int> soncnt(n+1, 0);
		vector<int> a(n+1, 0);
		for(int i=2;i<=n;i++){
			fin >> fathers[i];
			soncnt[fathers[i]]++;
		}
		
		int res = 0;
		queue<int> q;
		vector<bool> inque(n+1, false);
		
		for(int i=1;i<=n;i++)
			if(soncnt[i] == 0){
				q.push(i);
				inque[i] = true;
			}
		
		vector<int> fp;
		vector<bool> infp(n+1, false);
		
		while(!q.empty()){
			int p = q.front();
			q.pop();
			inque[p] = false;
			if(p == 1){
				if(!infp[p])
					fp.push_back(1), infp[p] = true;
				continue;
			}
			if(inque[fathers[p]] == false && a[p] == 0){
				res++;
				a[fathers[p]]++;
				inque[fathers[p]] = true;
				q.push(fathers[p]);
			}
			else if(a[p] == 0){
				a[p] = a[fathers[p]];
				a[fathers[p]]++;
			}
			else{
				fp.push_back(p);
				infp[p] = true;
				a[fathers[p]] = max(a[fathers[p]], a[p] + 1);
				if(inque[fathers[p]] == false){
					inque[fathers[p]] = true;
					q.push(fathers[p]);
				}
			}
		}
		
		fout << res << endl;
	}
	return 0;
}
