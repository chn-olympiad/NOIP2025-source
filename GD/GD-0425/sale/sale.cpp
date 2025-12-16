#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<queue>
#define ll long long
using namespace std;

const int mod = 998244353;
const int N =5005;
int read(){
	int s=0,f=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){s=ch-'0'+s*10;ch=getchar();}
	return s*f;
}
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
struct hah{
	int a,b;
	bool operator <(const hah &x)const{
		if((x.a*1.0/x.b)==(a*1.0/b)){
			return a<x.a;
		}
		else return (x.a*1.0/x.b)>(a*1.0/b);
	}
};

int a[N];
int c,T;
int n,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale81.in","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+1+n);
		if(c==18){
			cout<<qpow(2,n)<<endl; 
		}
		else if(c==16){
			cout<<qpow(2,n)<<endl; 
		}
		else if(c==17){
			cout<<qpow(2,n)-(a[1]==a[2]||a[1]*2<=a[2]?0:1)<<endl;
		}
		else if(m==2){
			ll aas=0;//不合法的 
			int pos=upper_bound(a+1,a+1+n,(a[n]*1.0)/2)-a;
//			cout<<pos<<" ";
			for(int i=pos;a[i]!=a[n];i++){
				int poss=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
//				cout<<poss<<endl;
				aas=(aas+qpow(2,min(poss,pos-1)))%mod;
			}
			cout<<(qpow(2,n)-aas+mod)%mod<<endl;
		}
		else if(c<=5){
			ll aanss=0;
			for(int i=0;i<(1<<n);i++){//售价为1就是1块，0就是2块。 
				ll ans1=0,ans2=0;
				priority_queue<hah> q;
				for(int j=0;j<n;j++){//加入优先队列 
					q.push({a[j+1],(i&1<<j)?1:2});
				}
				ll mm=m;
				while(mm>=0 && !q.empty()){
					hah t=q.top();
					q.pop();
					if(mm>=t.b){
						mm-=t.b;
						ans1+=t.a;
					}
				}
				
				ll temp=0;
				for(int j=0;j<(1<<n);j++){//挑选购买方案为1购买。 
					temp=0;
					mm=m;
					for(int k=0;k<n;k++){
						if(1<<k&j){
							mm-=(i&1<<k?1:2);
							temp+=a[k+1];
						}
					}
					if(mm>=0){
						ans2=max(ans2,temp);
					}
				}
//				cout<<ans1<<" "<<ans2<<endl;
				if(ans1==ans2)aanss++;
			}
			cout<<aanss<<endl;
		}
	}
	return 0; 
}
