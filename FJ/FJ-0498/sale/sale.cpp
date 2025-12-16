#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,m,a[50001] = {0},jc[50001] = {0},ijc[50001] = {0};
const int mod = 998244353;
int c,T;
struct candy{
	int val,dz;
}b[50];
int qpow(int x,int y){
	int res = 1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return res;
}
bool cmp2(candy x,candy y){
	if((x.val*1.0/x.dz)==(y.val*1.0/y.dz))return x.val>y.val;
	return (x.val*1.0/x.dz)>(y.val*1.0/y.dz);
}
vector<int>g11,g21,g10,g20;
bool cmp(int x,int y){
	return x>y;
}
int C(int nn,int mm){
	if(mm>nn or nn<0 or mm<0)return 0;
	return jc[nn]*ijc[nn-mm]%mod*ijc[mm]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	jc[0] = ijc[0] = 1;
	for(int i = 1;i<=20000;i++){
		jc[i] = jc[i-1]*i;
		ijc[i] = ijc[i-1]*qpow(i,mod-2);
		jc[i]%=mod;
		ijc[i]%=mod;
	}
	if(c==18 or c==16){
		while(T--){
			scanf("%lld %lld",&n,&m);
			for(int i = 1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			cout<<qpow(2,n)%mod<<endl;
		}
		return 0;
	}
	if(c<=5){
		while(T--){
			scanf("%lld %lld",&n,&m);
			for(int i = 1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			sort(a+1,a+1+n,cmp);
			int ans = 0;
			for(int i = 0;i<(1<<n);i++){
				int dans = 0;
				for(int j = 1;j<=n;j++){
					b[j].val = a[j];
					if(i&(1<<(j-1))){
						b[j].dz = 2;
//						cout<<2;
					}else{
						b[j].dz = 1;
//						cout<<1;
					}
				}
//				cout<<endl;
				sort(b+1,b+1+n,cmp2);
				g11.clear();
				g21.clear();
				g10.clear();
				g20.clear();
				int dm = m;
				for(int j = 1;j<=n;j++){
					if(dm>=b[j].dz){
						dm-=b[j].dz;
						dans+=b[j].val;
//						cout<<"add:"<<b[j].dz<<" "<<b[j].val<<endl;
						if(b[j].dz==2){
							g21.push_back(b[j].val);
						}else{
							g11.push_back(b[j].val);
						}
					}else{
//						cout<<"reg:"<<b[j].dz<<" "<<b[j].val<<endl;
						if(b[j].dz==2){
							g20.push_back(b[j].val);
						}else{
							g10.push_back(b[j].val);
						}
					}
				}
				g10.push_back(0);
				g10.push_back(0);
				g11.push_back(1e18);
				g11.push_back(1e18);
				g21.push_back(1e18);
				g20.push_back(0);
				sort(g11.begin(),g11.end());
				sort(g21.begin(),g21.end());
				sort(g10.begin(),g10.end(),cmp);
				sort(g20.begin(),g20.end(),cmp);
//				for(int v:g11){
//					cout<<v<<" ";
//				}
//				cout<<endl;
//				for(int v:g21){
//					cout<<v<<" ";
//				}
//				cout<<endl;
				if(g21[0]>=g10[0]+g10[1] and g20[0]<=g11[0]+g11[1]){
//					cout<<"!"<<endl;
					if(dm==1 and g11[0]<g20[0]){
						continue;
					}
					ans++;
//					cout<<"."<<endl;
				}
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if((c>=7 and c<=9) or c==14 or c==15){
		while(T--){
			scanf("%lld %lld",&n,&m);
			for(int i = 1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			sort(a+1,a+1+n,cmp);
			int ans = 0,pos = 1;
			a[n+1] = 0;
			for(int i = 2;i<=n;i++){
				if(a[i]<=a[1]*1.0/2){
					break;
				}
				pos = min(pos,i+1);
				while(a[pos]+a[i]>=a[1])pos++;
//				cout<<"!"<<pos<<" "<<n<<endl;
				ans+=qpow(2,n-pos+1);
//				cout<<pos<<" "<<n<<endl;
				ans%=mod;
			}
			cout<<(qpow(2,n)%mod+mod-ans)%mod<<endl;
		}
	}
	if(c==10 or c==11 or c==12 or c==19 or c==20){
		while(T--){
			scanf("%lld %lld",&n,&m);
			for(int i = 1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			sort(a+1,a+1+n,cmp);
			int ans = 0,g = n-m+1;
			//g0qvshu
//			int bs = 0;
//			for(int i = 1;i<=n;i++){
//				for(int j = 1;j<=n;j++){
//					if(i==j)continue;
//					if(a[i]<=a[j]){
//						bool fll = (j>i);
//						ans+=C(n-i-fll,g-1);
//						ans%=mod;
//						cout<<i<<" "<<j<<" "<<C(n-i-fll,g-1)<<endl;
//					}
//				}
//			}
//			cout<<ans<<endl;
			cout<<(qpow(2,n)%mod+mod-C(n,g)%mod+ans+mod)%mod<<endl;
		}
		return 0;
	}
//	for(int i = 1;i<=n;i++){
//		int dpos = 
//		for(int j = 1;j<=n;j++){
//			
//		}
//	}
	return 0;
}
/*
ohnon^2timu.wanle.
1~5,18+[0,24]
Bxingzhi5e8shirenyiai+aj>ak.zhegezenmezuo.
9:27duT3T4le
noipweishayouxiaopengyou?????wudile
958m=2huile,+[0,20]
=2n-1???+[0,4]
1104meixiewanwanle

3 1
5 5
483903342 335678433 241951671 241951671 251607302


3 1
5 5
48 33 24 24 25

1121Bmeimaishengliangge1meishijianleaaaaaa

10 1
5 3
3 3 4 5 3

1 1
5 3
5 4 3 3 3

1 1
5 3
3 3 3 3 3

10 1
5 4
3 3 4 5 3

1 1
5 4
5 4 3 3 3

jicuoshijianle!!!!!!!!13:00!!!
*/
