#include<bits/stdc++.h>
using namespace std;
const int MN=8010;
int T,n,m,a[MN],p[MN],t[MN];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		memset(t,0,sizeof(t));
		int s=0;
		for(int i=2;i<=n;++i){
			cin>>p[i];
			++t[p[i]];
		}
		if(m==1)s=n+1;
		else{
			for(int i=n;i>=1;--i){
				if(t[i]==0){
					if(!a[p[i]])++s;
					++a[p[i]];
					continue;
				}
				if(a[i]){
					a[p[a[i]]]=max(a[p[a[i]]],a[i]);
				}
				s+=a[i]+1;
			}
		}
		cout<<s<<'\n';
	}
	return 0;
}
