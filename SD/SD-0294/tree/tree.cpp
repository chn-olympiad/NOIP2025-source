#include<bits/stdc++.h>
using namespace std;
int ans=0;
struct node{
	int fa,num;
	vector<int> s;
}a[8005];
int find(int x){
	int sum=0;
	for(int i=0;i<a[x].s.size();i++){
		sum+=find(a[x].s[i]);
	}
	a[x].num=sum+1;
	return a[x].num;
}
void dfs(int x,int ma,int now){
	int p=max(ma,now+1);
	ans+=p;
	for(int i=0;i<a[x].s.size();i++){
		if(a[x].s.size()==0) break;
		if(i!=0){
			dfs(a[x].s[i],p,0);
		}
		else{
			dfs(a[x].s[i],p,now+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		a[1].s.clear();
		for(int i=2;i<=n;i++){
			a[i].s.clear();
			int x;
			cin>>x;
			a[i].fa=x;
			a[x].s.push_back(i);
		}
		find(1);
		for(int i=1;i<=n;i++){
			for(int j=0;j<a[i].s.size()-1;j++){
				if(a[i].s.size()==0) break;
				for(int l=j+1;l<a[i].s.size();l++){
					if(a[a[i].s[j]].num<a[a[i].s[l]].num) swap(a[i].s[j],a[i].s[l]);
				}
			}
		}
		dfs(1,0,0);
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
