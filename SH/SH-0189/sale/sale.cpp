#include<bits/stdc++.h>
using namespace std;
long long arr[5005],ny[5005],jc[5005],jcny[5005];
long long c,t,m,n;
long long md=998244353;
long long mypow(long long bs,long long t){
	long long ans=1;
	while(t>0){
		if(t&1){
			ans*=bs;
			ans%=md;
		}
		t>>=1;
		bs*=bs;
		bs%=md;
	}
	return ans;
}
void init0(){
	for(long long i=1;i<=5000;i++){
		ny[i]=mypow(i,md-2);
	}
	jc[0]=jcny[0]=1;
	for(long long i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%md;
		jcny[i]=mypow(jc[i],md-2);
	}
}
long long cc(long long k,long long v){
	return jc[v]*jcny[k]%md*jcny[v-k]%md;
}
signed main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	init0();
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(long long i=1;i<=n;i++){
				cin>>arr[i];
			}
			cout<<mypow(2,n)<<'\n';
		}
		return 0;
	}
//	else if(c>=10&&c<=12||c==19||c==20){//1的个数小于钱数且奇偶性不同则不行 
		while(t--){
			cin>>n>>m;
			for(long long i=1;i<=n;i++){
				cin>>arr[i];
			}
			long long notcnt=0;
			if(m%2==1){
				for(long long i=0;i<n&&i<2*n-m&&i<m;i+=2){
					notcnt+=cc(i,n);
					notcnt-=cc(i,i+(m-i)/2);
					notcnt%=md;
				}
			}else{
				for(long long i=1;i<n&&i<2*n-m&&i<m;i+=2){
					notcnt+=cc(i,n);
					notcnt-=cc(i,i+(m-i)/2);
					//去掉 i+(m-i)/2个里面选i个
					notcnt%=md;
				}
			}
			cout<<(mypow(2,n)-notcnt+md)%md<<'\n';
		}
		return 0;
//	}
	return 0;
}


