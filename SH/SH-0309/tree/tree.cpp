#include<bits/stdc++.h>
using namespace std;
struct tree{
	int fa;
	vector<int> son;
	int sn;
}tr[8001];
int T,N,M;
int ans;
int maxn=INT_MIN;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
cin>>T;
for(int t=1;t<=T;t++){
	cin>>N>>M;
	ans=0;
	memset(tr,0,sizeof(tr));
	for(int i=2;i<=N;i++){
		cin>>tr[i].fa;
		tr[tr[i].fa].son.push_back(i);
		tr[tr[i].fa].sn++;
	}
	for(int i=0;i<tr[1].sn;i++){
		int n=tr[1].son[i];
		if(tr[n].sn==0) ans+=1;
		else ans+=tr[n].sn+2;
		maxn=max(maxn,tr[n].sn);
	}
	cout<<ans+maxn+2<<endl;
}
	return 0;
} 
