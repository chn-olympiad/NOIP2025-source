#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int _MAXn=6e3+100;
const int _mod=998244353; 



struct node{
	ll val,wei;
	friend bool operator<(node a,node b){
		if(a.val*2/a.wei==b.val*2/b.wei)return a.val>b.val;
		return a.val*2/a.wei>b.val*2/b.wei;
	}
}; 

int n,m;
ll val[_MAXn];
int wei[_MAXn];

vector<ll> w1,w2;
vector<ll> sum1,sum2;
ll Ans1(){//True
	w1.clear(),w2.clear();
	sum1.clear(),sum2.clear();
	for(int i=1;i<=n;i++){
		if(wei[i]==1)w1.push_back(val[i]);
		else w2.push_back(val[i]);
	}
	sort(w1.begin(),w1.end());
	sort(w2.begin(),w2.end());
	reverse(w1.begin(),w1.end());
	reverse(w2.begin(),w2.end());
	sum1.push_back(0),sum2.push_back(0);
	for(auto i:w1)sum1.push_back(sum1.back()+i);
	for(auto i:w2)sum2.push_back(sum2.back()+i);
	ll ans=0;
	for(int i=0;i<sum2.size();i++){
		if(m-i*2<0)continue; 
		ans=max(ans,sum2[i]+sum1[min((int)sum1.size()-1,m-i*2)]);
	}
	return ans;
}

vector<node> vec;
ll Ans2(){//R's
	vec.clear();
	for(int i=1;i<=n;i++){
		vec.push_back({val[i],wei[i]});
	}
	sort(vec.begin(),vec.end());
	int tmp=m;
	ll ans=0;
	for(auto i:vec){
		if(tmp<i.wei)continue;
		tmp-=i.wei;
		ans+=i.val;
	} 
	return ans;
} 

bool Calc(int state){
	for(int i=1;i<=n;i++){
		wei[i]=(state&(1<<i-1))?2:1;
	}
	return Ans1()==Ans2();
}

void Solve1(){//For 1~5, 20pts
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&val[i]);
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		ans+=Calc(i);
	}
	printf("%d\n",ans);
}



ll qpow(ll n,int k){
	ll cur=n,ret=1;
	for(int i=0;i<30;i++){
		if(k&(1<<i))(ret*=cur)%=_mod;
		(cur*=cur)%=_mod;
	}
	return ret;
}

void Solve2(){//For 7~9,14,15, 20pts
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&val[i]);
	}
	sort(val+1,val+n+1);
	ll ans=0;
	for(int i=1;i<=n;i++){
		int cnt1=0,cnt2=0;
		if(val[i]*2<=val[n])continue;
		for(int j=1;j<i;j++){
			if(val[i]+val[j]>=val[n])cnt1++;
			else cnt2++;
		}
		(ans+=qpow(2,cnt2)*(qpow(2,cnt1)-1+_mod))%=_mod;
	}
	for(int i=1;i<=n;i++){
		int cnt1=0;
		if(val[i]*2>val[n])continue;
		for(int j=1;j<i;j++){
			if(val[j]+val[i]<=val[n])cnt1++;
		}
		(ans+=qpow(2,cnt1))%=_mod;
	}
	printf("%lld\n",ans);
}

int Cid,T;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&Cid,&T);
	if(0<=Cid&&Cid<=5)while(T--)Solve1();
	if(7<=Cid&&Cid<=9)while(T--)Solve2();
	if(14<=Cid&&Cid<=15)while(T--)Solve2();
	return 0;
} 

