#include <iostream>
#include <vector>
using namespace std;

int p[8007];
vector<int> child[8007];
int n, m;
int val[8007];
int mex[8007];

int value(int x) {
	int r =0;
	int max= 0;
	for (int y=0; y<child[x].size(); y++) {
		if (child[child[x][y]].size()== 0) {
			val[child[x][y]]= r;
			if (r==0) mex[child[x][y]]=1;
			else mex[child[x][y]]= 0;
			if (r> max) max= r;
			r++;
		} else {
			int t= value(child[x][y]);
			if (t> max) max= t;
		}
	}
	val[x]= max+ 1;
	mex[x]= val[x]+ 1;
	return max+ 1;
}

int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >>t;
	for (int s =0; s<t; s++) {
		cin>> n>> m;
		child[1].clear();
		for (int i=2; i<=n; i++) {
			child[i].clear();
			cin>> p[i];
		}
		for (int i=2; i<= n; i++) {
			child[p[i]].push_back(i);
		}
		value(1);
		int ans= 0;
		for (int i=1; i<= n; i++ ){
			 ans+= mex[i];
		}
		cout<< ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
