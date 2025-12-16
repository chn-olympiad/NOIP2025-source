#include<bits/stdc++.h>
#define ll long long
using namespace std;

struct tangguo{
	ll yi,er;
	ll zong;
}tg[100010];

bool cmpz(tangguo k,tangguo l){
	return k.zong<l.zong;	
}

bool cmpy(tangguo k,tangguo l){
	return k.yi<l.yi;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>tg[i].yi>>tg[i].er; 
		tg[i].zong=tg[i].yi+tg[i].er;
	} 
	sort(tg+1,tg+n+1,cmpz);
	for(int i=1;i<=n;i++){
		if(m<tg[i].zong)break;
		ll gs;
		gs=m/tg[i].zong;
		ans+=(gs*2);
		m-=(gs*tg[i].zong);
	}
	//cout<<m<<' '<<ans<<endl;
	sort(tg+1,tg+n+1,cmpy);
	for(int i=1;i<=n;i++){
		if(m<tg[i].yi)break;
		m-=tg[i].yi;
		ans++;
	}
	cout<<ans;
	return 0;
} 
