#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,a[N],b[N],ans,nm,ans1,ans2;
bool flat1,flat3;
struct Point{
	ll sm,ii,jj;
}t[N];

void up(ll x,ll now,ll y,ll z){
	t[now].sm=x,t[now].ii=y,t[now].jj=z;
	while(now>1){
		if(t[now].sm<t[now/2].sm) swap(t[now],t[now/2]),now/=2;
		else if(t[now].sm==t[now/2].sm&&t[now].ii<t[now/2].ii) swap(t[now],t[now/2]),now/=2;
		else return;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		nm++,up(a[i]+b[i],nm,a[i],b[i]);
	}
	ans+=(m/t[1].sm)*2,m%=t[1].sm;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		if(!flat1&&a[i]==t[1].ii){
			flat1=1;continue;
		}
		if(a[i]<=m){
			m-=a[i],ans++;
		}else{
			if(!flat3){
				if(a[i]<t[1].jj) m=m+t[1].jj-a[i],flat3=1;
				else{
					ans1+=a[i],ans2++;
					if(ans2>=2){
						if(ans1<t[1].sm) m=m+t[1].sm-ans1,ans1=0,ans2=0;
						else break;
					}
				}
			}else{
				if(a[i]<t[1].ii) m=m+t[1].ii-a[i],flat3=0;
				else{
					ans1+=a[i],ans2++;
					if(ans2>=2){
						if(ans1<t[1].sm) m=m+t[1].sm-ans1,ans1=0,ans2=0;
						else break;
					}
				}
			}
		}
	}
	if(!flat3){
		ans+=(m/t[1].sm)*2,m%=t[1].sm;
		if(m>=t[1].ii) ans++;
	}else{
		if(m>=t[1].jj) ans++;
		ans+=(m/t[1].sm)*2,m%=t[1].sm;
		if(m>=t[1].ii) ans++;
	}
	cout<<ans<<endl;
	return 0;
}
