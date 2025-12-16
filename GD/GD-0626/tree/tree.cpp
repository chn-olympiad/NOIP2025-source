#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e6+10;
#define ll long long
int p[maxn],a[maxn],n,m,t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		cin>>n>>m;
		for(int i = 1;i<n;i++){
			scanf("%d",&p[i]);
			a[i] = p[i+1]-p[i-1];
		}
		sort(p+1,p+n);
		int ans = 0;
		for(int i = 0;i<n;i++) ans+=a[i];
		printf("%d\n",ans+p[n-1]);
	}
	
	
	
	
	
	
	
	return 0;
}
