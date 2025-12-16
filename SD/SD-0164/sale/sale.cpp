#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
int a[50];
struct C{
	int p,d;
};
bool cmp(C a,C b){
	return a.d<b.d||(a.d==b.d&&a.p<b.p);
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,c;
	cin>>c>>T;
	if(c==16){
		while(T--){
			int n,m;
			cin>>n>>m;
			long long a=1,b=2;
			while(m){
				if(m&1)a=a*b%998244353ll;
				b=b*b%998244353ll;
				m>>=1ll;
			}
			cout<<a<<endl;
		}
		return 0;
	} 
	while(T--){
		memset(a,0,sizeof(a));
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		long long ans=0;
		for(long long i=0;i<1ll<<n;i++){
			C b[50];
			for(int j=0;j<n;j++){
				
			b[j+1].d=a[j+1]*(1+((i>>j)&1));
			b[j+1].p=(1+((i>>j)&1))^3;
			}
			b[n+1].d=0;
			b[n+1].p=1;
			n++;
			sort(b+1,b+n+1,cmp);
			int mon=m,k,p1=0x7fffffff,p2=0x7fffffff,p3=-1;
			for(k=n;k>=1;k--){
				if(mon==0)break;
				if(b[k].p==2&&mon==1){
					p3=max(p3,b[k].d*2);continue;
				}
				if(b[k].p==1){
					int pp=b[k].d;
					if(p1>=pp)swap(p1,pp);
					if(p2>=pp)swap(p2,pp);
					mon--;continue;
				}
				if(b[k].p==2&&mon>=2){
					mon-=2;
				}
					
			}
			if(p1==0x7fffffff)p1=0;
			if(p2==0x7fffffff)p2=0;
			if(p1+p2>=p3){ans++;
			}
			ans=ans%998244353;
			n--;
		}
		cout<<ans<<endl;
	}
	return 0;
}
