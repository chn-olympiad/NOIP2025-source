//cuteradio 女士举世无双！！！ 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,mx=3e9,id,b[100010],cnt,c[100010],num,f[100010];
struct node{
	int x,y;
}a[100010];
bool cmp(node u,node v){
	return u.x<v.x;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mx=min(mx,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n"; 
		if(a[i].x*2<=mx&&m>=a[i].x){
			m-=a[i].x;
			ans++;
			c[++num]=a[i].x;
			f[i]=1;
//			cout<<a[i-1].x<<" "<<a[i].x<<" "<<mx<<"\n";
		}
		else{
		}
	}
	ans+=m/mx*2;
	m%=mx;
	for(int i=num;i>=1;i--){
		if(m+c[i]>=mx){
			ans++;
			f[i]=0;
			m=(m+c[i])%mx;
		}
	}
	for(int i=1;i<=n;i++){
		if(f[i]==1)b[++cnt]=a[i].y;
		else b[++cnt]=a[i].x;
	}
	sort(b+1,b+cnt+1);
	for(int i=1;i<=n;i++){
		if(m>=b[i])ans++,m-=b[i];
	}
//	cout<<m<<"\n";
	cout<<ans;
	return 0;
}
/*
关注 CuteCabbage(1059074) 谢谢喵
*/
