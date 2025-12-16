#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll n,m;
struct candy{
	ll x,y;
}a[100010];
bool cmp1(candy a,candy b){
	if(a.x+a.y<b.x+b.y)return 1;
	else{
		return 0;
	}
}
bool cmp2(candy a,candy b){
	if(a.x<b.x)return 1;
	else return 0;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll ans=m/(a[1].x+a[1].y)*2;
	ll c=ans;
	ll d;
	ll t=m%(a[1].x+a[1].y);
	ll w=a[1].x,v=a[1].y;
//	cout<<w<<" "<<v<<"\n";
	ll k=0;
	if(t>w)k=1,t-=w,ans++;
//	cout<<ans<<"\n";
	ll maxx=ans;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].x==w&&a[i].y==v){
			continue;
		}
		if(t>=a[i].x){
			ans++;
			t-=a[i].x;
		}else{
			d=0;
			while(t<a[i].x&&d<c){
				if(k==1){
					t+=w;
					k=0;
				}else if(k==0){
					t+=v;
					k=1;
				}
				d++;
			}
			if(t<a[i].x)break;
			c-=d;
			ans=ans-d+1;
			t-=a[i].x;
		}
//		cout<<a[i].x<<" "<<t<<" "<<c<<" "<<ans<<"\n";
		maxx=max(ans,maxx);
	}
	cout<<maxx;
	return 0;
}
