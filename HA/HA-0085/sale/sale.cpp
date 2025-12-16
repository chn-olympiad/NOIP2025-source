#include<bits/stdc++.h>
#include<vector>
using namespace std;
const long long mod=998244353;
struct candy{
	long long val,cost,ind;
	candy(){
	}
	candy(long long v,long long c,long long i){
		val=v;cost=c;ind=i;
	}
};
struct cop{
	bool operator()(const candy& c1,candy& c2){
		long long bi1=c1.val,bi2=c2.val;
		if(c1.cost==1)bi1*=2;
		if(c2.cost==1)bi2*=2;
		if(bi1!=bi2){
			return bi1>bi2;
		}else if(c1.val!=c2.val){
			return c1.val>c2.val;
		}else{
			return c1.ind<c2.ind;
		}
	}
};
long long pow_inv(long long num){
	long long index=mod-2;
	long long res=1;
	while(index){
		if(index&1)res*=num;
		num*=num;
		index=index>>1;
		res%=mod;
		num%=mod;
	}
	return res;
}
long long pow(long long num,long long index){
	long long res=1;
	while(index){
		if(index&1)res*=num;
		num*=num;
		index=index>>1;
		res%=mod;
		num%=mod;
	}
	return res;
}
long long jie[5050],inv_j[5050];
void init(){
	jie[0]=1;
	for(long long i=1;i<5050;i++){
		jie[i]=i*jie[i-1];
		jie[i]%=mod;
		inv_j[i]=pow_inv(jie[i]);
	}
}
long long A(long long m,long long n){
	return (jie[m]*inv_j[n]%mod)*inv_j[m-n]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	init();
	while(t--){
		long long ans=0;
		long long n,m;
		cin>>n>>m;
		vector<candy>v=vector<candy>(n);
		for(long long i=0;i<n;i++){
			long long cost;
			cin>>cost;
			v[i]=candy(cost,1,i);
		}
		sort(v.begin(),v.end(),cop());
		long long d1,d2,d3;
		long long ind=0;
		for(long long i=0;i<n;i++){
			candy ca=v[i];
			d1=n-i-1;
			ind=0;
			candy cb=candy();
			cb.cost=2;
			cb.val=ca.val;
			cb.ind=ca.ind;
			d3=upper_bound(v.begin(),v.end(),cb,cop())-v.begin();
			d2=n-1-d1-d3;
			long long d3A=1;
			for(long long j=1;j<d3;j++){
				d3A+=A(d3,j);
				d3A%=mod;
			}
			long long use2=0;
			if(d1>m-1){
				continue;
			}
			if(d1<=m-1){
				use2=m-1-d1;
			} 
			while(use2<=d1){
				ans+=A(d1,use2)*d3A%mod;
				use2++;
			}
		}
		long long tmp=pow(2,n);
		ans=(tmp+mod-ans)%mod;
		cout<<ans<<'\n';
	}
	cout.flush();
	return 0; 
}
