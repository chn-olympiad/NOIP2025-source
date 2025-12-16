#include<bits/stdc++.h>
using namespace std;
vector<int> a[8001];
long long b[8001],c[8001],t,n,m,p;
void d(int x){
	if(a[x].size()==0){
		b[x]=0;
		c[x]=1;
		return;
	}
	long long ss=0,mm=0;
	for(int i=0;i<a[x].size();i++){
		d(a[x][i]);
		mm=max(mm,b[a[x][i]]);
		if(b[a[x][i]]==0){
			if(ss!=0)c[a[x][i]]=0;
			ss++;
		}
	}
	if(ss!=0){
		b[x]=mm+ss;
		c[x]=mm+ss+1;
	}
	else{
		b[x]=mm+1;
		c[x]=mm+2;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(long long i=1;i<=t;i++){
		cin>>n>>m;
		long long s=0;
		for(int j=1;j<=n;j++)a[j].clear();
		for(int j=2;j<=n;j++){
			cin>>p;
			a[p].push_back(j);
		}
		d(1);
		for(int j=1;j<=n;j++)s+=c[j];
		cout<<s<<endl;
	} 
	return 0;
}
