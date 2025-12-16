#include<bits/stdc++.h>
#define N 100009
using namespace std;
typedef long long ll;
ll n,m,ans,cnt,tem;
struct P{ll x,y,sum;}p[N];
bool cmp(const P&a,const P&b){
	return a.x<b.x or a.x==b.x and a.y<b.y;
}
bool A=1,B=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		p[i].sum=p[i].x+p[i].y;
		if(p[i].x!=p[i].y) A=0;
		if(p[i].x<p[i].y) B=0;
	}
	/*
	cout<<"-------------"<<endl;
	cout<<"-------------"<<endl;
	cout<<"-------------"<<endl;
	cout<<"-------------"<<endl;
	cout<<"-------------"<<endl;
	*/
	if(A){
		ll sml=1e9;
		for(ll i=1;i<=n;i++) sml=min(sml,p[i].x);
		cout<<m/sml;
	}
	else if(B){
		sort(p+1,p+1+n,cmp);
		ll sml1=1e18;
		for(ll i=1;i<=n;i++) sml1=min(sml1,p[i].sum);
		ans=m/sml1*2;
		if(m-ans*sml1/2>=p[1].x) ans++;
		cout<<ans;
	}
	else{
		sort(p+1,p+1+n,cmp);
		//for(ll i=1;i<=n;i++) cout<<p[i].x<<" "<<p[i].y<<endl;
		ll sml2=1e18,id;
		for(ll i=1;i<=n;i++)
			if(sml2>p[i].sum) id=i,sml2=p[i].sum;
		//cout<<sid<<" "<<sml1;
		ll cho=ceil(p[id].sum*1.0/2);
		ll k;
		for(k=1;p[k].x<cho and cnt<m;k++){
			cnt+=p[k].x;
			ans++;
		}
		k--;
		tem=(m-cnt)/sml2*2;
		ans+=tem;
		cnt+=tem/2*sml2;
		cnt=m-cnt;
		if(p[k].x+cnt>=sml2) ans++;
		else if(cnt>=p[k+1].x) ans++;
		cout<<ans;
	}
	return 0;
}
