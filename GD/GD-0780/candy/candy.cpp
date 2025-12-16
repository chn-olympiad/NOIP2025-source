#include<bits/stdc++.h>
using namespace std;
const int N=1e3+10,M=1e4+10;
using ll=long long;
using tp=tuple<ll,ll>;
tp S[N*100];
//花销，数量
ll f[M];
//数量 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;cin>>n>>m;
	if(n>1e3||m>1e4){
		int amx=1e9+10;
		while(n-->0){
			int a;cin>>a;
			amx=min(amx,a);
		}cout<<m/amx;
		return 0;
	}
	int siz=0;
	while(n-->0){
		ll x,y;cin>>x>>y;
		S[siz++]=make_tuple(x,1);
		ll sum=x+y,j=0;
		//sum,花销和;预计数量 
		for(j=0;(sum<<(j+1))-1<=m;++j){
			S[siz++]=make_tuple(sum<<j,2<<j);
		}// ci默认-1 
		ll wi=(sum<<j)-1;
		//原始数量和 
		if(wi<m){
			//destroySpace 
			S[siz++]=make_tuple(sum<<(j-1),2<<(j-1));
		}
	}//sort(S,S+siz,cmp);
//	memset(f,0xc0,sizeof(f));
//	f[0]=0;
	for(int i=0;i<siz;++i){
		ll w,c;tie(w,c)=S[i];
		for(int jf=m;jf>=w;--jf){
			f[jf]=max(f[jf],f[jf-w]+c);
		}
	}cout<<f[m];
	return 0;
}
