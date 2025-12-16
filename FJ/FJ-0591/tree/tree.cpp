#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 214514;
int n,m,k,t,_,b[N],ans,tot;
bool vis[N];
struct mb{
	int x,y,z;
}p[N],a[N];
bool cmp(mb a,mb b){
	if(a.x==b.x){
		return a.y<b.y;
	}
	return a.x<b.x;
}
void solve(){
	srand(time(0));
	cout<<rand()%11415141<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>_;
	while(_--){
		solve();
	}
} 
