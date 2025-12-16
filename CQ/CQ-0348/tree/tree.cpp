#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n,m;
int p[8005];
void solve(){
	cin>>n>>m;
	for(int i=1;i<n;i++) cin>>p[i];
	if(m<=2) cout<<n+1<<"\n";
	else cout<<n*m-1<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>t;
	while(t--) solve();
	return 0;
}
/*
12:09:10

如果有人看到了，我就是小粉兔的爸爸 

我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 
我是奶龙 

我是奶龙 
*/
