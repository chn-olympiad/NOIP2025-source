#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+5;
ll m,n,xx1,yy1,ans;
ll cnt;

struct cds{
	ll w,cnt;
}cd[N<<2];

bool cmp(cds aa,cds bb){
	if((double)aa.w/aa.cnt!=(double)bb.w/bb.cnt) return (double)aa.w/aa.cnt<(double)bb.w/bb.cnt;
	return aa.cnt>bb.cnt;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>xx1>>yy1;
		cd[++cnt]={xx1,1};
		cd[++cnt]={xx1+yy1,2};
	}
	sort(cd+1,cd+1+cnt,cmp);
	for(int i=1;i<=cnt;i++){
		if(m-cd[i].w<0) continue;
		if(cd[i].cnt==1){
			m-=cd[i].w;
			ans++;
		}
		if(cd[i].cnt==2){
			ans+=m/cd[i].w*2;
			m%=cd[i].w;
		}
	}
	cout<<ans;
	return 0;
}
