#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
int n;
const LL LLmex=(LL)1e18+2;
LL m,x[100010],y[100010],T[100010],mnT=LLmex,ans,now;
priority_queue<LL,vector<LL>,greater<LL> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>x[i]>>y[i],T[i]=x[i]+y[i],mnT=min(mnT,T[i]),q.push(x[i]);
	ans=max(ans,((m/mnT)<<1));
	while(q.size()){
		LL x=q.top();
		q.pop();
		m-=x,++now;
		if(m<0) break;
		ans=max(ans,((m/mnT)<<1)+now);
	}
	cout<<ans<<"\n";
	return 0;
}
