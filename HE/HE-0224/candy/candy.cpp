#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,minn=0x7f7f7f7f7f7f7f7f,minx=0x7f7f7f7f7f7f7f7f;
long long xiaox,dan,xiaoid,xiaoy;
struct node{
	long long x,y,sum;
}a[100005];
int flag_a,flag_b;
bool cmp(node aa,node bb){
	return aa.x<bb.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flag_a=1;
		if(a[i].x<a[i].y)flag_b=1;
		a[i].sum=a[i].x+a[i].y;
		minn=min(minn,a[i].x);
		if(a[i].sum<minx){
			xiaox=a[i].x;
			minx=a[i].sum;
		}
	}
	if(!flag_a){
		ans+=m/minn;
		cout<<ans;
	}else{
		if(!flag_b){
			ans+=m/minx;
			ans*=2;
			m%=minx;
			if(m>=minn){
				ans++;
			}
			cout<<ans;
		}else{
			sort(a+1,a+n+1,cmp);
			minx=0x7f7f7f7f7f7f7f7f;
			for(int i=1;i<=n;i++){
				if(a[i].sum<=minx){
					minx=a[i].sum;
					xiaox=a[i].x;
					xiaoid=i;
					xiaoy=a[i].y;
				}
			}
			ans+=(m/minx)*2;
			m%=minx;
			long long cnt=0;
			for(int i=1;i<xiaoid;i++){
				if(m>=a[i].x){
					ans++;
					m-=a[i].x;
				}else{
					if(cnt%2==0){
						if(a[i].x<=xiaoy){
							m+=xiaoy-a[i].x;
							cnt++;
						}
					}else{
						if(a[i].x<=xiaox){
							m+=xiaox-a[i].x;
							cnt++;
						}
					}
				}
			}
		//	cout<<m;
			while(m>=minx){
				ans+=(m/minx)*2;
				m%=minx;
			}
			if(m>=xiaox)ans++;
			cout<<ans;
		}
	}
	
	return 0;
} 
