#include<bits/stdc++.h>
using namespace std;
struct Node{
	long step;
	vector<long> v;
};
struct Node2{
	long yj;
	double xjb;
	long pos;
};
bool cmp(Node2 a,Node2 b){
	if(a.xjb!=b.xjb){
		return a.xjb>b.xjb;
	}
	if(a.yj!=b.yj){
		return a.yj>b.yj;
	}
	return a.pos<b.pos;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("query.in","r",stdin);
	long c,t;
	cin>>c>>t;
	while(t--){
		long n,m,a[5005],value[5005];
		cin>>n>>m;
		for(long i=1;i<=n;i++){
			cin>>a[i];
			value[i]=a[i];
		}
		queue<Node> p;
		Node io;
		p.push(io);
		long ans=0;
		while(!p.empty()){
			long m1=m;
			//cout<<"113213"<<endl;
			Node top=p.front();
			Node top2=p.front();
			Node2 a2[5005];
			p.pop();
			if(top.step>=n){
				long v[5005]={},id=0;
				//double xjb[5005]={};
				for(long i:top.v){
					id++;
					v[id]=i;
					a2[id].yj=a[id];
					a2[id].xjb=(a[id]*1.0)/i;
					a2[id].pos=id;
					//cout<<i<<" ";
					//xjb[id]=(a[id]*1.0)/i;
				}
			//	cout<<endl;
				long dp[2][100005]={},id2=0;
				for(long i=1;i<=n;i++){
					id2=1-id2;
					for(long j=0;j<=m;j++){
						if(j>=v[i]){
							dp[id2][j]=max(dp[1-id2][j],dp[1-id2][j-v[i]]+value[i]);
						}
						else dp[id2][j]=dp[1-id2][j];
						//cout<<dp[id2][j]<<" ";
					}
					//cout<<endl;
				}
				//cout<<dp[id2][m]<<endl;
				
				sort(a2+1,a2+1+n,cmp);
				long sum=0;
				for(long i=1;i<=n;i++){
					//cout<<a2[i].pos<<" ";
					if(m1>=v[a2[i].pos]){
						m1=m1-v[a2[i].pos];
						sum+=a[a2[i].pos];
					}
				}
				if(sum==dp[id2][m]){ans=(ans%998244353+1)%998244353;}
				//cout<<"sum="<<sum<<endl;
				//cout<<endl;
				/*
				for(long i=1;i<=n;i++){
					cout<<xjb[i]<<" ";
				}
				cout<<endl;*/
				//cout<<dp[n][m]<<endl;
				//cout<<endl;
			}
			else{
				top.v.push_back(1);
				top2.v.push_back(2);
				p.push({top.step+1,top.v});
				p.push({top.step+1,top2.v});
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

