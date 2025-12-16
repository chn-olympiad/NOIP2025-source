#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;
const int MAXN = 1e5+10;

int a[MAXN];
int n,m,c,t;
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d%d",&t);
	
	while(t--){
		cin>>n>>m;
		int ans = 0;
		for(int i=1;i<n;i++) cin>>a[i];
		
		for(int i=2;i<n;i++){
			ans += i;
		}
		
		if(ans >= 5 ) ans++;
		
		cout<<ans<<endl;
	}
	return 0;
} 
