#include<bits/stdc++.h>

using namespace std;
const int N=2e5+7;
#define int long long
struct node{
	int x,y,ip;
}a[N];
struct zzs{
	int num,ip;
}b[N];
int n,m,ans,tmp,f=0,sums=0,f1=0,vis[N],upt,ret,cnt,k; 
bool cmp(node c,node d){
	return c.x<d.x;
}
bool cmp1(node c,node d){
	return c.x+c.y<d.x+d.y;
} 
bool cmp2(zzs c,zzs d){
	return c.num<d.num;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in ","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	tmp=m;
	for(int i = 1 ; i <= n ; i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) f=1;
		if(a[i].x<a[i].y) f1=1;
		a[i].ip=i;
	}
	if(!f){
		sort(a+1,a+n+1,cmp);
		sums+=a[1].x+a[1].y;
		ans=(tmp/sums)*2;
		tmp%=sums;
		if(tmp>=a[1].x)	ans++;
		cout<<ans;
		return 0;
	}
	if(!f1){
		sort(a+1,a+n+1,cmp1);
		sums+=a[1].x+a[1].y;
		ans=(tmp/sums)*2;
		tmp%=sums;
		sort(a+1,a+n+1,cmp);
		for(int i = 1 ; i <= n ; i++){
			if(tmp>=a[i].x){
				ans++;
				tmp-=a[i].x;
			}
		}
		cout<<ans;
		return 0; 
	}
	sort(a+1,a+n+1,cmp1);
	sums=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp);
	for(int i = 1 ; i <= n ; i++){
		if(tmp>=a[i].x){
			ret+=a[i].x;
			cnt++;
			if(cnt==1&&!upt) upt=i; 
		}
		if(cnt==2){
			cnt=0;
			if(tmp>=ret&&ret<=sums){
				tmp-=ret;
				ret=0;
				ans+=2;
				vis[upt]=1;
				vis[i]=1;
				upt=0;
			}
		}
	}
	if(tmp%sums>=a[upt].x){
		tmp-=a[upt].x;
		ans++;
	}
	ans+=(tmp/sums)*2;
	tmp%=sums;
	for(int i = 1 ; i <= n ; i++){
		if(vis[i]) b[i].num=a[i].y;
		else b[i].num=a[i].x;
		b[i].ip=i;
	} 
	sort(b+1,b+n+1,cmp2);
	for(int i = 1 ; i <= n ; i++){
		if(tmp>=b[i].num){
			ans++;
			tmp-=b[i].num;
		}
	}
	cout<<ans;
	return 0;
}

