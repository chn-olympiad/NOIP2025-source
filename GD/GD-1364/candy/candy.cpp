#include<bits/stdc++.h>
using namespace std;
struct nd{
	int nm,dd;
};
operator > (const nd &a,const nd &b){
	return a.nm>b.nm;
};
priority_queue<nd,vector<nd>,greater<nd>> q;
int n,x[100005],y[100005],vis[100005];
long long m,ct;
nd acz,bcz,mnn;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mnn.nm=2100000000;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(mnn.nm>x[i]+y[i]){
			mnn.nm=x[i]+y[i];
			mnn.dd=i;
		}q.push({x[i],i});
	}while(!q.empty()){
		acz=q.top();
		q.pop();
		if(q.empty()){
			break;
		}bcz=q.top();
		q.pop();
		if(acz.nm+bcz.nm<=mnn.nm){
			ct+=2;
			m-=acz.nm+bcz.nm;
			vis[acz.dd]=1;
			vis[bcz.dd]=1;
		}else{
			break;
		}
	}ct+=(m/(mnn.nm))*2;
	m%=mnn.nm;
	mnn.nm=2100000000;
	for(int i=1;i<=n;i++){
		if(vis[i]==0){
			if(mnn.nm>x[i]){
				mnn.nm=x[i];
				mnn.dd=i;
			}
		}
	}if(m>=mnn.nm)ct++,m-=mnn.nm,vis[mnn.dd]=1;
	cout<<ct;
	return 0;
}
