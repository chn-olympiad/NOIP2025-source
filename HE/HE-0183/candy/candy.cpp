#include<bits/stdc++.h>
using namespace std;
int n;
long long int m;
struct ss{
	int x,y;
}a[100300];
int w;
bool cmd(ss x,ss y){
	return x.x<y.x;
}
bool cmp(ss x,ss y){
	return x.y<y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	w=1e9+5;
	int q=0,t=0;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		int e=w;
		w=min(w,a[i].x+a[i].y);
		if(e!=w){
			q=a[i].x;
			t=a[i].y;
		}
	}
	sort(a+1,a+n+1,cmd);
	int ans=0;
	int o=1;
	for(int i=1;i<=n;i+=2){
		if(i+1>n){
			o=i;
			break;
		}
		if(a[i].x+a[i+1].x<w){
			ans+=2;
			m=m-(a[i].x+a[i+1].x);
		}else{
			o=i;
			break;
		}
	}
	if(m==0){
		printf("%d",ans);
		return 0;
	}
	ans=ans+m/w*2;
	int s=m/w;
	if(m%w==0){
		printf("%d",ans);
		return 0;
	}else{
		m=m-s*w;
		int g=0;
		for(int i=o;i<=n;i++){
			if(a[i].x<=m){
				ans++;
				m=m-a[i].x;
			}else{
				g=i;
				break;
			}
		}
		if(a[o].x>q){
			sort(a+1,a+g+1,cmp);
			for(int i=1;i<=g;i++){
				if(a[i].y<=m){
					ans++;
					m=m-a[i].y;
				}else{
					break;
				}
			}
		}else{
			sort(a+1,a+g+1,cmp);
			for(int i=1;i<=g;i++){
				if(t<=a[i].y&&t<=m){
					ans++;
					m=m-t;
				}
				if(a[i].y<=m){
					ans++;
					m=m-a[i].y;
				}else{
					break;
				}
			}
		}
		printf("%d",ans);
	}
	return 0;
} 
