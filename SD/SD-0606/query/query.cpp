#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;
const int MAXN = 1e5+10;

int a[MAXN];
int n,m,c,t;
int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	
	while(t--){
		cin>>n>>m;
		int ans = 0;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		
		ans = (1<<n);
		cout<<ans;
		return 0;
		
		
		cout<<ans<<endl;
	}
	return 0;
} 
