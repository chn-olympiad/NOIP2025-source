#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
#include <queue>
#include <unordered_map> 
#include <bits/stdc++.h>
#define maxn 2000005
#define dbg 0
#define inf 9223372036854775807
#define debug(a) if(dbg) cout<<#a<<'='<<a<<'\n'

using namespace std;
typedef unsigned long long ll;

ll n,m;
vector<pair<ll,int> > price;
ll pf,ps,miin=0-1,mpf,mps,smallc,presum,times,answ,ransw;
long long leftm;
ll dp[maxn][2];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	ios::sync_with_stdio(0);
	
	cin>>n>>m;
	
	price.resize(n);
	
	for(int i=0;i<n;i++){
		cin>>pf>>ps;
		price[i]=make_pair(pf,i);
		if(pf+ps<miin){
			mpf=pf;mps=ps;
			miin=pf+ps;
			smallc=i;
		}
	} 
	sort(price.begin(),price.end());
	for(int i=0;i<n;i++){
		if(price[i].second == smallc) smallc=i;
	} 
	
	presum=0;
	for(int i=0;i<=n;i++){
		debug(i);
		if(i>0) presum+=price[i-1].first;
		answ=i;
		leftm=0ll+m-presum;
		debug(leftm);
		
		if(leftm<0) break;
		times=leftm/miin;
		debug(times);
		answ+=times*2;
		debug(answ);
		leftm-=times*miin;
		debug(leftm);
		if(smallc<=i){//xuan guo le
			if(leftm >= ps) answ++;
		}
		else{//hai mei xuan
			if(leftm >= pf) answ++;
		}
		debug(answ);
		
		ransw=max(ransw,answ);
	}
	
	/*
	2 10
	4 1
	3 3
	*/
	cout<<ransw;
	
	return 0;
}
