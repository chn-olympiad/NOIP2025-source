#include<bits/stdc++.h> 
#define ll long long
using namespace std;
inline ll Max(ll x,ll y){return x>y?x:y;}
inline ll Min(ll x,ll y){return x<y?x:y;}
inline void cmax(ll &x,ll y){x=Max(x,y);}
inline void cmin(ll &x,ll y){x=Min(x,y);}
/*-----------------*/
const int N=1e5+10;
const ll inf=1e18;
int n;
ll m,x[N],y[N],X,Y,ans;
inline ll f(ll c){
	ll sum=c/X*2;
	if((c%X)<Y) return sum;
	else return sum+1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m); X=Y=inf;
    for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
    for(int i=1;i<=n;i++) cmin(X,x[i]+y[i]);
    for(int i=1;i<=n;i++) if(x[i]+y[i]==X) cmin(Y,x[i]);
    for(int i=1;i<=n;i++){
    	if(x[i]+y[i]==X&&x[i]==Y){
	    	x[i]=inf; break;
		}
	}
    sort(x+1,x+n+1); ans=f(m);
    for(int i=1;i<=n;i++){
        x[i]+=x[i-1];
        if(x[i]>m) break;
        cmax(ans,f(m-x[i])+i);
    }
    printf("%lld\n",ans);
	return 0;
}