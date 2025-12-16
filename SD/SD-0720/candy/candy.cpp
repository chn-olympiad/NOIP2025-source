// 云梦明月影，疏雨绕青城
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node{
	int x,y;
}a[100005];
int ans;
inline bool cmp(node a,node b){
	if (a.x+a.y!=b.x+b.y){
		return a.x+a.y<b.x+b.y;
	}
	return a.x<a.y;
}
inline bool mmp(node a,node b){
	return a.x<b.x;
}
int vis[100005];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	if (n&1){
		a[++n].x=1e18;
		a[n].y=1e18;
	}
	a[n+1].x=1e18;
	a[n+1].y=1e18;
	a[n+2].x=1e18;
	a[n+2].y=1e18; 
	sort(a+1,a+n+1,cmp);
	int p=a[1].x+a[1].y;
	ans=m/p*2;
	
	m=m-m/p*p;
	
	sort(a+1,a+n+1,mmp);
	
	for (int i=1;i<=n;i++){
		if (vis[i]) continue;
		if (a[i].x+a[i+1].x<=p){
			if (m+(p-a[i].x-a[i+1].x)>a[i+2].x){
				m+=(p-a[i].x-a[i+1].x);
				if (m>=p){
					ans=ans+m/p*2;
					m=m-m/p*p;
				}
				vis[i]=1;
				vis[i+1]=1;
			}
			else{
				if (m>=a[i].x){
					m-=a[i].x;
					vis[i]=1;
					ans++;
					if (m>=a[i+1].x){
						m-=a[i+1].x;
						ans++;
					}
					else{
						break;
					}
				}
				else{
					break;
				}
			}
				
		}
		else{
			if (m>=a[i].x){
				m-=a[i].x;
				ans++;
				vis[i]=1;
			}
			else{
				break;
			}
		}
	}
	cout<<ans;
	
	return 0;
}
 
