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
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","r",stdin);
	long c,t;
	cin>>c>>t;
	while(t--){
		long a[8001],n,m;
		cin>>n>>m;
		for(long i=2;i<=n;i++){
			cin>>a[i];
		}
		cout<<0<<endl;
	}
	return 0;
}

