#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;
ll rd(){ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
ll n,q,a[3005],L,R,st[20][3005];
 ll s[3005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	F(i,1,n)a[i]=rd(),s[i]=s[i-1]+a[i];
	q=rd();
	while(q--){
		L=rd();R=rd();
		unsigned ll w=0;
		F(i,1,n){
			ll z=0;
			F(j,1,i)F(k,max(i,j+L-1),min(n,j+R-1))
				z=max(z,s[k]-s[j-1]);
			unsigned g=z,k=i;
			w^=k*g;
		}cout<<w<<"\n";
	}
	return 0;
}
