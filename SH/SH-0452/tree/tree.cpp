#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[8001],p[8001];
vector<int> ch[8001];
set<int> rdfs(int x){
	set<int> ret;
	ret.insert(a[x]);
	for(int i=0;i<ch[x].size();i++){
		set<int> nd=rdfs(ch[x][i]);
		for(set<int>::iterator it=nd.begin();it!=nd.end();it++){
			ret.insert(*it);
		}
	}
	return ret;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++) ch[i].clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>p[i];
			ch[p[i]].push_back(i);
		}
		int alm=pow(n,n),ans=0;
		for(int i=0;i<alm;i++){
			int t=i;
			for(int j=1;j<=n;j++){
				a[j]=t%n;
				t/=7;
			}
			set<int> st=rdfs(1);
			int gt=0;
			while(st.count(gt)) gt++;
			ans=max(ans,gt);
		}
		cout<<ans<<endl;
	}
	return 0;
}
