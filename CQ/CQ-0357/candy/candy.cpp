#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
using pi=pair<int,int>;
using ll=long long;
const int N=3e5+12;
const ll mod=998244353;
const ll inf=0x3f3f3f3f3f3f3f3f;

int n;ll m;
struct candy{
	ll now,nxt;
}c[N]; 

ll summn=inf;ll fi=inf;
ll id=0;

bool have_buy[N];

ll vec[N];int it=0;

ll PlanA(){
	ll tot=0;
	
	for(int i=1;i<=n;i++){
		if(c[i].now*2<summn&&id!=i){
			if(m>=c[i].now){
				m-=c[i].now;
				tot++;
				have_buy[i]=1;
			}
		}
	}
	
	ll mxans=-1;
	it=0;
	for(int i=1;i<=n;i++){
		if(!have_buy[i]){
			vec[++it]=(c[i].now);
		}
	}
	
	sort(vec+1,vec+it+1);
	
	for(ll i=max(0ll,(m/summn)-500);i<=(m/summn);++i){
		ll tmptot=tot+2*i;
		
		ll tmpm=m-i*summn;
		
		for(int j=1;j<=it;j++){
			if(tmpm>=vec[j]){
				tmpm-=vec[j];
				tmptot++;
			}
		}
		
		mxans=max(mxans,tmptot);
	}
	
	return mxans;
}

ll PlanB(){
	ll mxans=-1;
	it=0;
	for(int i=1;i<=n;i++){
		vec[++it]=(c[i].now);
	}
	sort(vec+1,vec+it+1);
	for(ll i=max(0ll,(m/summn)-500);i<=(m/summn);++i){
		ll tmptot=2*i;
		
		ll tmpm=m-i*summn;
		
		
		for(int j=1;j<=it;j++){
			if(tmpm>=vec[j]){
				tmpm-=vec[j];
				tmptot++;
			}
		}
		
		mxans=max(mxans,tmptot);
	}
	return mxans;
}

char _c;
template<class _Tp>
inline void read(_Tp &x){
	_c=getchar();
	while(!isdigit(_c)){
		_c=getchar();
	}
	x=0;
	while(isdigit(_c)){
		x=(x<<1)+(x<<3)+(_c^48);
		_c=getchar();
	}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	
	for(int i=1;i<=n;i++){
		read(c[i].now),read(c[i].nxt);
		if(summn>c[i].now+c[i].nxt){
			summn=c[i].now+c[i].nxt;
//			cerr<<"mn="<<summn<<" id="<<i<<endl;
			id=i;
		}
	}
//	cerr<<"summn="<<summn<<" id="<<id<<" fi="<<fi<<endl;
	
	cout<<max(PlanA(),PlanB());
	
//	cerr<<"lst buy="<<mxans<<endl;
	return 0;
}
/*
我们提交代码，并期望数据较水。 
*/
