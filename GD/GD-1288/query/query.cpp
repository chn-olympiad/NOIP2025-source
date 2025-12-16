#include<bits/stdc++.h>

using namespace std;

#define LL unsigned long long
#define ll long long

const int N=2e5+5;
const LL mod=998244353;

ll T,n,m,sum,idx,cnt,ans,inf=1e16;
ll A[N],B[N],C[N],D[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>A[i];B[i]=B[i-1]+A[i];
	}
	cin>>T;
	ll a,b;
	while(T--){
		cin>>a>>b;
		if(a==b){
			LL c=0;
			ll d=0,e,f;
			for(int i=1;i<=n;i++){
				C[i]=0;
				d+=A[i];
				if(i>a){
					d-=A[i-a];
				}
				if(i>=a){
					C[i-a+1]=d;
				}
			}
			e=1;f=0;
			for(ll i=1;i<=n;i++){
				if(i<=n-a+1){
					while(e<=f&&C[D[f]]<=C[i]){
			    		f--;
			    	}
					++f;
			    	D[f]=i;
				}
				if(D[e]<i-a)e++;
				c^=((LL)((LL)i*(LL)C[D[e]]));
			}
			cout<<c<<'\n';
		}
		else{
			cout<<0<<'\n';
		}
	}
	
	
	
	return 0;
}
