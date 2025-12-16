#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int c,_,n,m,fa[N],h[N],t[900];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>_;
	while (_--){
		int ans=0;
		cin>>n>>m;
		memset(t,0,sizeof(t));
		memset(h,0,sizeof(h));
		h[1]=1;
		t[1]=1;
		for (int i=2;i<=n;i++){
			cin>>fa[i];
			h[i]=h[fa[i]]+1;
			t[h[i]]++;
		}
		for (int i=m+1;i;i--){if (t[i]) ans+=t[i]*(i-1)+1;}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
