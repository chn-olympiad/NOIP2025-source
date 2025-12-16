#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const bool fileio=1;
const string filename="tree";
vector<int>p;
vector<vector<int>>son;
vector<int>val;
int n,m;
void setVal(int idx=-1){
	if(idx==1)
		return ;
	if(idx==-1){
		for(int i=1;i<=n;i++){
			if(son[i].size()==0){
				if(son[p[i]].size()==1)
					val[i]=0;
				else{
					int index=0;
					for(auto x:son[p[i]])
						val[x]=index++;
					val[p[i]]=index;
					setVal(p[i]);
				}
			}
		}
		return;
	}
	if(val[p[p[idx]]]==0){
		val[p[p[idx]]]=val[p[idx]]+1;
		setVal(p[p[idx]]);
	}	
}
int main() {
	if(fileio) {
		freopen((filename+".in").c_str(),"r",stdin);
		freopen((filename+".out").c_str(),"w",stdout);
	}
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		p.resize(n+1);
		son.resize(n+1);
		val.resize(n+1);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		setVal();
		int ans=0;
		for(int i=1;i<=n;i++)
			ans+=val[i];
		cout<<ans<<endl;
	}
	return 0;
}
