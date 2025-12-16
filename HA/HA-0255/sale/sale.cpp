#include <iostream>
#include <algorithm>
using namespace std;
long long mod=998244353;
long long ksm(long long a,long long b){
	if(b<0)return 0;
	long long x=a,ans=1;
	while(b){
		if(b%2){
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		b>>=1;
	}
	return ans;
}
long long jc[5009];
long long ny[5009];
long long ccc(long long b,long long a){
	if(b>a)return 0;
	if(b<0 or a<0)return 0;
	long long ans=1;
	ans*=jc[a];
	ans*=ny[a-b];
	ans*=ny[b];
	return ans;
}
struct no{
	long long v;
	int id;
	bool operator<(const no& a)const{
		if(v==a.v){
			return id>a.id;
		}
		return v>a.v;
	}
};
no ls[5009];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	jc[0]=1;ny[0]=1;
	for(int i=1;i<=5008;i++){
		jc[i]=jc[i-1]*i;
		ny[i]=ny[i-1]*ksm(i,mod-2);
		jc[i]%=mod;
		ny[i]%=mod;
	}
	int dzd,ttt;
	cin>>dzd>>ttt;
	while(ttt--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>ls[i].v;
			ls[i].v*=2;
			ls[i].id=i+1;
		}
		sort(ls,ls+n);
		
//		for(int i=0;i<n;i++){
//			cout<<ls[i].v<<' ';
//		}
//		cout<<endl;
		
		long long ans=0;
		for(int i=0;i<n;i++){
			long long val=ls[i].v/2;
			no cmpp;
			cmpp.v=val;cmpp.id=ls[i].id+9999999;
			int pos=upper_bound(ls,ls+n,cmpp)-ls;
			int upp=i,low=pos-i-1;
			//cout<<i<<" "<<pos<<' '<<val<<endl;
			for(int j=pos-1;j>i;j--){
				int chose=low-(pos-j);
				int cnt=0;
				for(int k=pos;k<n;k++){
					if(ls[j].v+ls[k].v<2*val){
						//cout<<ls[j].v+ls[k].v<<2*val<<endl;
						cnt++;
					}
				}
				if(ls[j].v>=2*val){
					cnt--;
				}
				else{
					//cout<<ls[j].v+ls[j].v<<" "<<2*val<<' '<<ls[i].v<<endl;
				}
				//cout<<i<<' '<<j<<' '<<cnt<<' '<<ccc(m-2-upp,upp+chose)<<endl;
				ans+=ccc(m-2-upp,upp+chose)*ksm(2,cnt)%mod;
				ans%=mod;
				//cout<<ans<<endl;
			}
			if(i-1>=0){
				int cnt=0;
				for(int k=pos;k<n;k++){
					if(ls[i-1].v-val<val-ls[i-1].v){
						cnt++;
					}
				}
				if(ls[i-1].v>=2*val){
					cnt--;
				}
				//cout<<i<<' '<<i-1<<' '<<cnt<<' '<<ccc(m-2-upp,upp-1)<<endl;
				ans+=ccc(m-2-upp,upp-1)*ksm(2,cnt)%mod;
				ans%=mod;
				//cout<<ans<<endl;
			}
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<endl;
	}
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
0 1
5 5
483903342 335678433 241951671 241951671 251607302
0 1
5 2
314776864 314776864 569094884 254318020 284547442
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
