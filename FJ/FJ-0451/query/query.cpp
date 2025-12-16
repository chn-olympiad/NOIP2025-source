#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e4+5;
const ll M=(1<<64); 
ll read(){
   ll ca=0,cf=1;
   char cr=getchar();
   while(cr>'9' || cr<'0'){
		if(cr=='-'){
			cf=-1;
		}
		cr=getchar();
	}
	while(cr<='9' && cr>='0'){
		ca=ca*10+cr-'0';
		cr=getchar();
	}
    return ca*cf;
}
ll n,a[N],q,ans[N];
bool b[N];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	n=read();
	for(ll i=1;i<=n;i++){
		ans[i]=INT_MIN;
	}
	for(ll i=1;i<=n;i++){
		a[i]=read();
	}
	q=read();
	while(q--){
		ll l,r;
		l=read();r=read();
		for(ll i=1;i<=n;i++){
			b[i]=0;
			ans[i]=INT_MIN;
		}
		for(ll i=l;i<=r;i++){
			b[i]=1;
		}
		for(ll i=n;i>=1;i--){
			if(b[i]){
				for(ll j=1;j<=n-i+1;j++){
					ll sum=0;
					for(ll k=j;k<=j+i-1;k++){
						sum+=a[k];
					}
					for(ll k=j;k<=j+i-1;k++){
						ans[k]=max(ans[k],sum);
					}
				}
			}
		}
		for(ll i=1;i<=n;i++){
			ll linshi=ans[i];
			for(ll j=1;j<=n;j++){
				ans[i]=(j==1?(linshi*j)%M:(ans[i]^((linshi*j)%M)));
			}
			cout<<ans[i]<<'\n';//
		}
	}
	return 0;
}/*
4
2 4 -5 1
3
1 2 
3 4
1 4
*/
