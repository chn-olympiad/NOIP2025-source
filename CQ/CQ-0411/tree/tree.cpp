#include<bits/stdc++.h>
using namespace std;
const int N=8e4+6;
int Q,n,m,zzs,yly;
int f[N],t[N],dt[N];
int val[N],dep[N],siz[N],ks[N];
vector<int> v[N];
void qf(int x){
	for(auto s:v[x]) qf(s);
	dt[t[x]]=1;
}
void bl(int x){
	if(x>n){
		zzs=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) dt[j]=0;
			qf(i);
			for(int j=0;j<=n+1;j++) 	
				if(!dt[j]){
					zzs+=j;break;
				}
		}
		yly=max(yly,zzs);
		return;
	}
	for(int i=0;i<=n;i++) t[x]=i,bl(x+1);
}
void fi(int x){
	siz[x]=1;
	int go=1;
	for(auto s:v[x]){
		fi(s),siz[x]+=siz[s],ks[x]=max(ks[x],ks[s]+1);
		if(siz[s]!=0) go=0;
	} 
	if(go) ks[x]=siz[x];
	yly+=ks[x]; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>Q;
	while(Q--){
		cin>>n>>m;
		yly=0;
		for(int i=1;i<=n;i++) val[i]=0,dep[i]=0,v[i].clear();
		for(int i=2;i<=n;i++){
			cin>>f[i];
			v[f[i]].push_back(i); 
		}
		if(n<=7){
			for(int i=1;i<=n;i++) t[i]=0,dt[i]=0;  
			bl(1);
			cout<<yly<<"\n";
			continue;
		} 
		fi(1);
		cout<<yly<<"\n";
	}
	return 0;
}

