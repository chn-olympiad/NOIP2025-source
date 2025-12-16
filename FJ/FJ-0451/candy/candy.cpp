#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
#define pll pair<ll,ll>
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

ll n,m,mn=INT_MAX,fr=1,tp=0;
ll x[N],y[N];
//priority_queue<pll,vector<pll>,cmp()> q; 
//queue<pll> q; 
pll q[N];
bool A=1;
struct cmp{
	bool operator()(const pll &a,const pll &b){
		if(a.first==b.first){
			if(x[a.second]==a.first){
				if(x[b.second]==b.first){
					return y[a.second]<=y[b.second];
				}else {
					y[a.second]<=x[b.second];
				}
			}else{
				if(x[b.second]==b.first){
					return x[a.second]<=y[b.second];
				}else {
					x[a.second]<=x[b.second];
				}
			}
		}
		return a.first<b.first;
	}
};
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	n=read();m=read();
	for(ll i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		if(x[i]!=y[i]){
			A=0;
		}
		q[++tp]={x[i],i};
		mn=min(mn,x[i]+y[i]);
	}
	sort(q+fr,q+fr+tp,cmp());
	if(A){
		sort(x+1,x+1+n);
		cout<<m/x[1]<<'\n';
	}
	else if(n==1){
		ll sum=x[1]+y[1];
		ll ans=(m/sum)*2;
		m-=(sum*ans);
		if(m>min(x[1],y[1])){
			ans++;
		}
		cout<<ans<<'\n';
	}
	else {
		ll ans=0;
		ans+=((m/mn)*2);
		m-=((ans/2)*mn);
		while(m>=q[fr].first){
			m-=q[fr].first;
			ans++;
			if(x[q[fr].second]==q[fr].first){
				q[++tp]={y[q[fr].second],q[fr].second};
			}else q[++tp]={x[q[fr].second],q[fr].second};
			fr++;
			sort(q+fr,q+tp,cmp());
		}
		cout<<ans<<'\n';
	}
	return 0;
}/*
3 15
1 7
2 3
3 1
*/
