#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;while(c<48||c>57) c=gc;while(c>47&&c<58) x=x*10+(c^48),c=gc;return x;}
inline void ot(ll x){if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
ll n,m,y,t,ans,k=0x3f3f3f3f3f3f3f3fll,x[100009];
int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=0;i<n;++i) x[i]=rd(),y=rd(),k=min(k,x[i]+y);
	sort(x,x+n);
	for(t=0;t+1<n&&x[t]+x[t+1]<=k;++t) ++ans,m-=x[t];
	ans+=max(m/k*2,(m-x[t])/k*2+1);
	cout<<ans; 
}
