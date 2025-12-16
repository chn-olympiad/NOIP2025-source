#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=8e3+10;

int T,n,m;
int fa[MAXN]={};
int c[MAXN]={};
int d[MAXN]={};
int fc[MAXN]={};
int val[MAXN]={};
queue<int> q;

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) {
		cin>>n>>m; 
		for(register int i=1;i<=n;i++) {
			c[i]=0;
			val[i]=0;
		}
		for(register int i=2;i<=n;i++) {
			cin>>fa[i];
			if(c[fa[i]]==0) fc[fa[i]]=i;
			c[fa[i]]++;
		}
		while(!q.empty()) {
			q.pop();
		}
		q.push(1); fa[1]=0; d[0]=-1;
		while(!q.empty()) {
			int x=q.front(); 
			q.pop();
			d[x]=d[fa[x]]+1;
			for(register int i=2;i<=n;i++) {
				if(fa[i]==x) {
					q.push(i);
				}
			}
		}
		int tmp=0;
		for(register int i=1;i<=n;i++) {
			if(d[i]>=tmp) tmp=d[i];
		}
		int ans=0;
		for(register int i=1;i<=n;i++) {
			if(d[i]==tmp) {
				if(fc[fa[i]]==i) {
					val[i]=1;
				}
				else {
					val[i]=0;
				}
			}
		}
		for(register int i=1;i<=n;i++) {
			if(d[i]==tmp-1) {
				val[i]=c[i]+1;
			}
		}
		for(register int i=tmp-2;i>=0;i--) {
			for(register int j=1;j<=n;j++) {
				if(d[j]==i) {
					for(register int k=1;k<=n;k++) {
						if(fa[k]==j) {
							val[j]=max(val[j],val[k]+1);
						}
					}
				}
			}
		}
		for(register int i=1;i<=n;i++) {
			ans=ans+val[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}
