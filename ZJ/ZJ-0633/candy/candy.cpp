#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ans=0,m,n,minn=-1;
struct Candy{
	ll x,y;
}a[100005];
ll f[100005];
ll cmp(Candy c1,Candy c2){
	return c1.x<c2.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	f[0]=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(minn==-1)	minn=a[i].x+a[i].y;
		else	minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp); 
	for(int i=1;i<=n;i++){
		f[i]=f[i-1];
		if(f[i]<a[i].x)	break;
		if(a[i].x+a[i].y==minn){
			if(f[i]>=minn){
				int k=f[i]/minn;
				ans+=k*2;
				f[i]-=k*minn;
			}
			if(f[i]>=a[i].x){
				f[i]-=a[i].x;
				ans++;
			}
		}else{
			if(f[i-1]/minn==(f[i-1]-a[i].x)/minn){
				f[i]=f[i-1]-a[i].x;
				ans++;
			}else{
				if(a[i].x+a[i+1].x<minn){
					if(a[i+1].x+a[i+1].y!=minn){
						ans+=2;
						f[i]=f[i-1]-a[i].x;
						f[i+1]=f[i]-a[i+1].x;
						i++;
					}else{
						ans+=1;
						f[i]=f[i-1]-a[i].x;
					}
				}
			}
		}
		if(f[i]<=0)	break;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
