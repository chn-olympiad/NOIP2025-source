#include<bits/stdc++.h>
#define ll long long
const ll N=5e5+5;
const ll M=0x3f3f3f3f3f3f3f3f;
using namespace std;
struct ddd{
	ll x,y;
}d[N];
struct dddd{
	ll x,y;
	bool flag;
}c[N];
ll n,m,ans,cnt,lans,maxx=-M;
bool flagg;
ll cmpd(ddd a,ddd b){
	return a.x+a.y<b.x+b.y;
}
ll cmpc(dddd a,dddd b){
	return a.x<b.x;
}
ll cmpa(dddd a,dddd b){
	return a.y<b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		d[i].x=c[i].x;
		d[i].y=c[i].y;
	}
	sort(d+1,d+1+n,cmpd);
	sort(c+1,c+1+n,cmpc);
//	for(int i=1;i<=n;i++){
//		cout<<d[i].x<<" "<<d[i].y<<'\n';
//	}
//	cout<<'\n';
//	for(int i=1;i<=n;i++){
//		cout<<c[i].x<<" "<<c[i].y<<'\n';
//	}
    ll nx=d[1].x,ny=d[1].y;
//  cout<<nx<<" "<<ny<<'\n';
    for(int i=1;i<=n;i++){
    	if(c[i].x==nx&&c[i].y==ny){
    		continue;
		}
    	if(c[i].x<nx){
    		if(m>=lans+c[i].x){
    			maxx=max(maxx,c[i].x);
    		    cnt++;
    		    lans+=c[i].x;
    		    c[i].flag=1;
			}
			else{
				cout<<cnt+((m-lans)/(nx+ny))+((m-lans)%(nx+ny))/nx;
				return 0;
			}	
		}
		else{
			break;
		}
	}
	ll fans=m-lans;//假设买了所有便宜糖的剩余 
	ll sheng=fans%(nx+ny);
//	cout<<"sheng"<<" "<<sheng<<'\n';
	ll ans2=(fans/(nx+ny))*2;
	if(maxx<0){
		if(sheng>=nx){
			cout<<ans2+1;
		    return 0;
		}
		else{
			cout<<ans2;
			return 0;
		}
	}
//	cout<<"maxx"<<" "<<maxx<<'\n';
	if(!sheng){
		cout<<cnt+ans2;
		return 0;
	}
	ll anss=0;
	if(sheng+maxx>=nx+ny||sheng>=nx){
		if(sheng>=nx){
			flagg=1;
		}
		else{
			sheng=sheng+maxx-(nx+ny);
		}
		if(flagg){
			sheng-=nx;
		}
		sort(c+1,c+1+n,cmpa);
		for(int i=1;i<=n;i++){
			if(c[i].flag==1){
				if(sheng>=c[i].y){
					sheng-=c[i].y;
					cnt++;
				}
			}
		}
		sort(c+1,c+1+n,cmpc);
		for(int i=1;i<=n;i++){
			if(!c[i].flag){
				if(sheng>=c[i].x){
					sheng-=c[i].x;
					cnt++;
				}
			}
		}
		cout<<cnt+ans2+1;
		return 0;
	}
	else{
		sort(c+1,c+1+n,cmpa);
		for(int i=1;i<=n;i++){
			if(c[i].flag==1){
				if(sheng>=c[i].y){
					sheng-=c[i].y;
					cnt++;
				}
			}
		}
		sort(c+1,c+1+n,cmpc);
		for(int i=1;i<=n;i++){
			if(!c[i].flag){
				if(sheng>=c[i].x){
					sheng-=c[i].x;
					cnt++;
				}
			}
		}
		cout<<cnt+ans2;
		return 0;
	}
	return 0;
}
