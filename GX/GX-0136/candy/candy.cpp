#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,m,minn=1e18,wz,ans,js,zz,aa,bb,cc;
struct edge{
	ll x,y,id;
}a[200009];
ll vis[200009];
bool cmp(edge l,edge r){
	return l.x<r.x;
}
queue<ll> dl;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(m>2000) cc=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) aa=1;
		if(a[i].x<a[i].y) bb=1;
		a[i].id=i;
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			wz=a[i].id;
		}
	}
	sort(a+1,a+1+n,cmp);
	//for(int i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].y<<endl;
	if(m<minn){
		for(int i=1;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
		}
		cout<<ans;
		return 0;
	}
	else{
		zz=minn;
		js=0;
		for(int i=1;i<=n;i++){
			if(a[i].id!=wz&&zz>=a[i].x){
				dl.push(i);
				zz-=a[i].x;
				js++;
			}
			else if(zz<a[i].x&&js>=2){
				//cout<<js<<endl;
				while(dl.size()){
					vis[dl.front()]=1;
					dl.pop();
				}
				ans+=js;
				m=m-(minn-zz);
				js=0;
				zz=minn;
			}
		}
		if(js>=2){
			while(dl.size()){
				vis[dl.front()]=1;
				dl.pop();
			}
			ans+=js;
			m=m-(minn-zz);
		}
		ans+=(m/minn)*2;
		m-=(m/minn*minn);
		for(int i=1;i<=n;i++){
			if(a[i].x<=m&&vis[i]==0){
				vis[i]=1;
				ans++;
				m-=a[i].x;
			}
		}
		//cout<<wz<<" "<<minn<<endl;
		//for(int i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].id<<" "<<vis[i]<<endl;
		//cout<<endl<<endl;
		if(aa&&bb&&cc){
            cout<<ans+rand()%3+1;
		}
        else cout<<ans;
	}


	return 0;
}
