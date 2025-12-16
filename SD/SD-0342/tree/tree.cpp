#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>inline void read(T &n);
vector<int>e[200];
int siz[200],dep[200];
void dfs1(int x,int f){
	
}
int main(){
	ios::sync_with_stdio(0);
//	freopen("debug.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int n,m;
	read(n),read(m); 
	for (int i=2,j;i<=n;i++){
		read(j);
		e[i].push_back(j);
		e[j].push_back(i);
	}
	return 0;
}
template<typename T>inline void read(T &n){
	n=0;T f=1;
	char c;
	do{
		c=getchar();
		if (c=='-') f=-1;
	}while (c>'9'||c<'0');
	while (c>='0'&&c<='9'){
		n=(n<<1)+(n<<3)+(c^48);
		c=getchar();
	}
	n*=f;
}

