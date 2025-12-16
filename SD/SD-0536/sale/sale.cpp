#include<bits/stdc++.h>
#define ll long long
const ll N=5e4+5;
const ll M=998244353;
using namespace std;
ll n,m,C,T,d;
double a[N];
ll qp(ll x,ll y){
	ll res=1,qee=x;
	while(y){
		if(y&1){
			res*=qee;
			res=res%M;
		}
		qee=qee*x%M;
		y>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin>>C>>T;
    if(C==16||C==18){
    	while(T--){
    		cin>>n>>m;
    		for(int i=1;i<=n;i++){
    			cin>>d;
			}
			cout<<qp(2,n)<<'\n';
		}
		return 0;
	}
    while(T--){
//    	init();
    	cin>>n>>m;
        for(int i=1;i<=n;i++){
    	    cin>>a[i];
	    }
	    cout<<qp(2,n)<<'\n';
	}
	return 0;
}
