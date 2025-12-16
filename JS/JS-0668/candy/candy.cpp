#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN=1e5+10;
ll n,m;
ll x[MAXN],y[MAXN];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mnid;
	ll mnn=1e10,tmp;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mnn || (x[i]+y[i]==mnn&&x[i]>tmp)){
			mnid=i,mnn=x[i]+y[i],tmp=x[i];
		}
	}
	x[mnid]=1e10;
	sort(x+1,x+n+1);
	ll cost=0,ans=(m/mnn)*2;
	for(int i=1;i<n;i++){
		if(cost+x[i]>m) break;
		cost+=x[i];
		if(((m-cost)/mnn)*2+i>ans) ans=((m-cost)/mnn)*2+i;
	}
	cout<<ans;
    return 0;
}
//8:35 get it ez
