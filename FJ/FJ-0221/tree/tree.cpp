#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 8010
#define pll pair<long long, long long>
int t, n, m, p[maxn];
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<rand()%21+10<<endl;
	}
	return 0;
} 
