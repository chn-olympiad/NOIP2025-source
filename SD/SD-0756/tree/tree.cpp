#include <bits/stdc++.h>
using namespace std;

int t,n,m;
int p[110];
vector <int> a[110];
int f[10][10];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n;i++){
			scanf("%d",&p[i]);
			v[p[i]].push_back(i);
		}
		if(m == 1) printf("%d\n",n + 1);
	}
	return 0; 
}
