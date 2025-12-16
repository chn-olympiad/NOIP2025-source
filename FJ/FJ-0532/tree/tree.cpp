#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,fa[N],maxn[N],p[N];
bool book[N];
void pushup(int h,int w){
	maxn[h]=max(w,maxn[h]);
	maxn[fa[h]]=max(maxn[fa[h]],maxn[h]+1);
	if(fa[h]!=1) pushup(fa[h],maxn[h]+1);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> t;
	while(t--){
		memset(book,0,sizeof(book)); 
		memset(maxn,0,sizeof(maxn));
		cin >> n >> m;p[1]=1;
		for(int i=2;i<=n;i++) cin >> fa[i],book[fa[i]]=1,p[i]=1;
		for(int i=2;i<=n;i++) 
			if(!book[i]){
				pushup(i,maxn[fa[i]]);
				if(maxn[i]!=1) p[i]=0;
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(p[i]) ans+=maxn[i]+1;
		}
		cout << ans << "\n";
	}
	return 0; 
}
