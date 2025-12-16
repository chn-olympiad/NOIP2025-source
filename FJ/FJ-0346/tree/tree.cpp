#include<bits/stdc++.h>
#define lly rp++
#define N 500005
#define ll long long
using namespace std;
int t,n,m,f[N];
int find(int x){
	if(f[x]==x) return x;
	return f[x]=find(f[x]);
}
void work(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int k;
		cin>>k;
		f[i]=k;
	}
	cout<<(1+m)*m/2<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--) work();
	return 0;
}
/*
3 15
1 7
2 3
3 1


*/
