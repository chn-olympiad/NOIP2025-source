#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8e3+5;
int t,n,m;
struct Node{
	int v,bigson,size,mex,stp;
	ll ans;
}a[N];
vector<int>vec[N];
void dfs(int k){
	//cout<<"a"<<'\n';//
	a[k].size=a[k].stp=1;
	for(int i=0;i<vec[k].size();i++){
		int to=vec[k][i];
		dfs(to);
		a[k].size+=a[to].size;
		a[k].stp=max(a[k].stp,a[to].stp+1);
		if(a[k].bigson==0||a[to].mex>a[a[k].bigson].mex){
			a[k].bigson=to;
		}
	}
	if(a[k].stp==1){
		a[k].v=0;
		a[k].ans=1;
		a[k].mex=1;
	}
	else if(a[k].stp==2){
		a[k].mex=a[k].size;
		a[k].v=a[k].size-1;
		a[k].ans=a[k].size+1;
	}
	else{
		a[k].v=a[a[k].bigson].v+1;
		a[k].mex=a[a[k].bigson].mex+1;
		a[k].ans=a[a[k].bigson].ans+a[k].mex;
		for(int i=0;i<vec[k].size();i++){
			int to=vec[k][i];
			if(to==a[k].bigson)continue;
			a[k].ans+=a[to].ans;
			if(a[to].stp==1)a[k].mex+=1,a[k].v+=1;
		}
	}
	//cout<<"k="<<k<<" "<<a[k].ans<<'\n';//
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		//cout<<"t\n";
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			vec[i].clear();
			a[i]={0,0,0,0,0,0};
		}
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			vec[p].push_back(i);
		}
		if(m==1){
			cout<<1+n<<'\n';
			continue;
		}
		dfs(1);
		cout<<a[1].ans<<'\n';
	}
	return 0;
}
