#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
struct node{
	int a;
	int b;
	int tot;
	int na;
}a[N];
int n,m,mi=1e18,ans;
bool cmp(node a,node b){
	if(a.tot!=b.tot)return a.tot<b.tot;
	else return a.a<b.a;
}
bool cmpp(node a,node b){
	return a.a<b.a;
}
bool cmppp(node a,node b){
	return a.b<b.b;
}
bool fl[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		a[i].tot=a[i].a+a[i].b;
		a[i].na=i;
		mi=min(mi,a[i].tot);
	}
	int now=m;
	sort(a+1,a+n+1,cmpp);
	int q=mi/2;
	for(int i=1;i<=n;i++){
		if(a[i].a<=q&&now>=a[i].a){
			ans++;
			fl[a[i].na]=1;
			now-=a[i].a;
		}
	}
	sort(a+1,a+n+1,cmp);
	if(now!=0){
		if(fl[a[1].na]){
			if(now>=a[1].b){
				ans++;
				now-=a[1].b;
				ans+=(now/mi)*2;
				now=now-((now/mi)*mi);
				if(now>=a[1].a)ans++;
			}
			else {
				sort(a+1,a+n+1,cmppp);
				for(int i=1;i<=n;i++){
					if(fl[a[i].na]==1&&now>=a[i].b){
						ans++;
						now-=a[i].b;
					}
				}
			}
		}
		else {
			ans+=(now/mi)*2;
			now=now-((now/mi)*mi);
			sort(a+1,a+n+1,cmppp);
			for(int i=1;i<=n;i++){
				if(fl[a[i].na]==1&&now>=a[i].b){
					ans++;
					now-=a[i].b;
					fl[a[i].na]=0;
				}
			}
			sort(a+1,a+n+1,cmpp);
			for(int i=1;i<=n;i++){
				if(fl[a[i].na]==0&&now>=a[i].a){
					ans++;
					now-=a[i].b;
					fl[a[i].na]=1;
				}
			}
			if(now>=a[1].a)ans++;
		}
	}
	
	cout<<ans<<"\n";
	return 0;
} 
