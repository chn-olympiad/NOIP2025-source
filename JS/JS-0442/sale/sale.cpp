#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const ull mod=998244353;
inline ull rd(){
    ull f=1ll,ret=0;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        ret=ret*10+c-'0';
        c=getchar();
    }
    return ret*f;
}
bool cmp (ull i,ull j){
	return i<j;
}
ull c,t,m,n,ans,a[5001];
int main(){
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	c=rd(),t=rd();
	for(ull T=0;T<t;T++){
		ans=1;
		memset(a,0,sizeof(a));
		
		n=rd(),m=rd();
		ull fn=2,f=n;
		while(f>0){
			if(f&1) ans=(ans*fn)%mod;
			fn=(fn*fn)%mod;
			f>>=1;
		}
		for(ull i=1;i<=n;i++){
			a[i]=rd();
			
		}
		sort(a+1,a+n+1,cmp);
		for(ull i=1;i<=n;i++)
			for(ull j=i+1;j<=n;j++){
				for(ull k=j+1;k<=n;k++){
					if(a[i]<a[k] && a[j]<a[k] && a[i]+a[j]<a[k])ans--;
					if(a[i]/2<a[k] && a[j]<a[k] && a[i]+a[j]<a[k])ans--;
					if(a[i]<a[k] && a[j]/2<a[k] && a[i]+a[j]<a[k])ans--;
					if(a[i]/2<a[k] && a[j]/2<a[k] && a[i]+a[j]<a[k])ans--;
					
					if(a[i]<a[k]/2 && a[j]<a[k]/2 && a[i]+a[j]<a[k])ans--;
					
					if(a[i]/2<a[k]/2 && a[j]<k/2 && a[i]+a[j]<a[k])ans--;
					if(a[i]<a[k]/2 && a[j]/2<a[k]/2 && a[i]+a[j]<a[k])ans--;
					if(a[i]/2<a[k]/2 && a[j]/2<a[k]/2 && a[i]+a[j]<a[k])ans--;
				}
			}
		cout<<ans<<"\n";
	}




    return 0;
}



