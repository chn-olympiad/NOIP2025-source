#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct aaffisinx{
	int id;
	int jg;
	int njg;
};
aaffisinx a[6010];
aaffisinx b[6010];
int d[5010];
int c[5010];
bool cmp(aaffisinx a1,aaffisinx a2){
	if(a1.jg==a2.jg){
		return a1.id>a2.id;
	}else{
		return a1.jg<a2.jg;
	}
}
bool cmpcmp(aaffisinx a1,aaffisinx a2){
	if(a1.jg*a2.njg==a2.jg*a1.njg){
		if(a1.jg==a2.jg){
			return a1.id>a2.id;
		}else{
			return a1.jg<a2.jg;
		}
	}else{
		return a1.jg*a2.njg<a2.jg*a1.njg;
	}
}
signed main(){
	freopen("sale2.in","r",stdin);
	freopen("sale2.out","w",stdout);
	int n,m,ans,p1,T,tt,aa,f,q1,q2,p2;
	d[0]=1;
	for(int i=1;i<=5000;i++){
		d[i]=(d[i-1]*2)%mod;
	}
	c[0]=1;
	for(int i=1;i<=6000;i++){
		c[i]=(c[i]*i)%mod;
	}
	cin >> tt >> T;
	while(T--){
		ans=0;
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> aa;
			a[i].id=i;
			a[i].jg=aa;
			a[i].njg=1;
			b[i].id=i;
			b[i].jg=aa;
			b[i].njg=2;
		}
		sort(a+1,a+n+1,cmp);
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			int l=1,r=n,mid;
			while(l<r){
				mid=(l+r)/2;
				if(cmpcmp(a[mid],b[i])){
					l=mid+1;
				}else{
					r=mid;
				}
			}
			l--;
			for(int j=1;j<=m/2;j++){
				q1=n-l-1;
				p1=2*j-n+l+1;
				q2=l;
				p2=n-l-2-j;
				if((n-j)%2==0)q2++;
				//if(q1<0 || p1<0 || q2<0 || p2<0)continue;
				
				//ans=(ans+c[q1]/c[q1-p1]*c[q2]/c[q2-p2])%mod;
			}
		}
		cout << (d[n]-ans+mod)%mod << endl;
	}
	return 0;
}
