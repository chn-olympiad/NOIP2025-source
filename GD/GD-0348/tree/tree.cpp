#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long

vector<int> son[8100];
int p[8100];
int n;
int d[8100];
vector<int> info[8100];
//int ch[8100];

int getmex(vector<int>  vec){
	int ss=vec.size();
	if(vec.empty())return 0;
	sort(vec.begin(),vec.end());
	if(vec[0]>0)return 0;
	for(int i=0;i<ss-1;i++){
		if(vec[i+1]-vec[i]>1){
			return vec[i]+1;
		}
	}
	return vec.back()+1;
}
int psp(vector<int> vec,int then){
	int ss=vec.size();
	if(vec.empty())return then+4;
	if(vec[0]>0)return vec.back()*then+then*(then+3)/2+3;
	int accm=0;
	for(int i=0;i<ss-1;i++){
		if(vec[i+1]-vec[i]>1){
			accm+=vec[i+1]*(vec[i+1]-vec[i]);
			then-=vec[i+1]-vec[i]-1;
		}
	}
	return vec.back()*then+then*(then+3)/2+3+accm;
}

int ans=0;
int ccnt[8100];
int ccntmx[8100];
int tmax=10000000;
int aa[8100];

void dfs(int tsol=n){
	//cout<<tsol<<endl;
	ccnt[tsol]++;
	if(tsol==1){
		info[tsol].clear();
		int oter=0;
		for(auto sn:son[tsol]){
			oter+=aa[sn];
			for(auto snifo:info[sn]){
				info[tsol].push_back(snifo);
			}
		}
		info[tsol].push_back(getmex(info[tsol]));
		aa[1]=oter+getmex(info[tsol]);
		ans=max(ans,aa[1]);
		/*cout<<"--"<<endl;
		for(int i=1;i<=n;i++){
			for(auto j:info[i]){
				cout<<j<<' ';
			}
			cout<<endl;
			cout<<aa[i]<<";"<<endl;
		}*/
		info[tsol].pop_back();
		return;
	}
	if(ccnt[tsol]>ccntmx[tsol])return;
	int oter=0;
	info[tsol].clear();
	int mxaa=0;
	for(auto sn:son[tsol]){
		oter+=aa[sn];
		for(auto snifo:info[sn]){
			info[tsol].push_back(snifo);
		}
	}
	int firstch=getmex(info[tsol]);
	firstch=(firstch*(son[tsol].size()+1)+(n-tsol+1))/(son[tsol].size()+2);
	info[tsol].push_back(firstch);
	aa[tsol]=oter+getmex(info[tsol]);
	if(psp(info[tsol],tsol)>ans)dfs(tsol-1);
	info[tsol].pop_back();
	for(int i=min(tsol-1,0LL);i<=n+3;i++){
		if(i==firstch)continue;
		info[tsol].push_back(i);
		aa[tsol]=oter+getmex(info[tsol]);
		if(psp(info[tsol],tsol)>ans)dfs(tsol-1);
		info[tsol].pop_back();
	}
	for(int i=0;i<min(tsol-1,0LL);i++){
		if(i==firstch)continue;
		info[tsol].push_back(i);
		aa[tsol]=oter+getmex(info[tsol]);
		if(psp(info[tsol],tsol)>ans)dfs(tsol-1);
		info[tsol].pop_back();
	}
}

void do_it(){
	int m;
	cin>>n>>m;
	for(int i=0;i<=8050;i++){
		son[i].clear();
	}
	ccntmx[n+1]=tmax;
	for(int i=n;i>=1;i--){
		ccnt[i]=0;
		if(i<n-4)
			ccntmx[i]=min(ccntmx[i+1]/2+4,tmax);
		else
			ccntmx[i]=min(ccntmx[i+1]/2+4,tmax);
	}
	for(int i=2;i<=n;i++){
		cin>>p[i];
		son[p[i]].push_back(i);
	}
	ans=0;
	dfs();
	cout<<ans<<endl;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	tmax=tmax/T;
	while(T--){
		do_it();
	}
	return 0;
}
