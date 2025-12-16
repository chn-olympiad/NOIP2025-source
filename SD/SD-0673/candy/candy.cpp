#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100005;
struct node{
	int x,y,w;
}a[N];
int n,m;
int mx1=1e18,mx2=1e18,pos,ans,mxx=1e18;
bool cmp(node aa,node bb){
	return aa.x==bb.x?aa.w<bb.w:aa.x<bb.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].w=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if((a[i].w<mx1)){
			mx1=a[i].w;
			mx2=a[i].x;
			pos=i;
		}
	} 
	if(m%a[pos].w==0){
		cout<<m/a[pos].w*2<<endl;
		return 0;
	}
	ans=m/a[pos].w*2;
	m%=a[pos].w;
	int pp=-1;
	for(int i=2;i<=n;i+=2){
		if(i+1<=n&&a[i].x+a[i+1].x<a[pos].w){
			m+=a[pos].w;
			m-=(a[i].x+a[i+1].x); 
		}
		else {
			pp=i;
			break;
		}
	} 
	ans+=m/a[pos].w*2;	
	m%=a[pos].w;
	if(m>=a[1].x){
		ans++;
		m-=a[1].x;
	}
	if(pp!=-1){
		if(pp<=pos){
			if(m>=a[pp].x){
				ans++;
			}
		}else{
			if(m>=min(a[pp].x,a[pos].y)){
				ans++;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
} 
