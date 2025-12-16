#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,mi=2e18+1,mifi,ans;
struct node{
	int x,y,id;
}a[100005];
priority_queue <int> q;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		if(mi>=a[i].x+a[i].y){
			mi=a[i].x+a[i].y;
			if(mi==a[i].x+a[i].y){
				if(a[mifi].x>a[i].x||mifi==0){
					mifi=i;
				}
				
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].x<=mi/2&&m>=a[i].x&&a[i].id!=mifi){
			m-=a[i].x;
			ans++;
			q.push(a[i].x);
		}
	}
	ans+=m/mi*2;
	m=m%mi;
	if(m>=a[mifi].x){
		ans++;
		m-=a[mifi].x;
	}
	if(!q.empty()){
		if(m+q.top()>=mi){
			ans++;
		}
	}
	cout<<ans;
}
