#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N=5003;
const unsigned int mod=998244353;
typedef long long ll;
int c,t,n,m;
int a[N];
bool cmp(int x,int y){
	return x>y;
}

int w[N];
struct li{
	int a,w;
}l[N];
bool cmp2(li x,li y){
	if(x.a*(3-x.w)==y.a*(3-y.w)){
		return x.a>y.a; 
	}
	return x.a*(3-x.w)>y.a*(3-y.w);
}
int ans=0,amx=0,tmx=0;
void dfs(int now){
//	cout<<now<<" "<<n<<" ";
	if(now==n+1){
		for(int i=1;i<=n;i++){
			l[i].a=a[i];
			l[i].w=w[i];
		}
		sort(l+1,l+1+n,cmp2);
		int tot=0,mon=m;
		for(int i=1;i<=n;i++){
			if(l[i].w<=mon){
//				mx=max(mx,l[i].a);
				mon-=l[i].w;
				tot+=l[i].a;
			}
		}
//		if(tot>=tmx) ans++;
		if(tot==amx){
			ans++;
		}else if(tot>amx){
			amx=tot;
			ans=1;
		}
//		cout<<"!";
//		for(int i=1;i<=n;i++) cout<<w[i];
//		cout<<" "<<tot<<endl;
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}
/*
0 1
3 2
1 3 5
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		tmx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tmx=max(tmx,a[i]);
		}
		amx=0;
		ans=0;
		dfs(1);
		cout<<ans<<endl;
//		if(7<=c&&c<=9||14<=c&&c<=15){
//			sort(a+1,a+1+n,cmp);
//			int mn=min(a[1],a[2])*2;
//			ll ans=1;
//			cout<<mn<<endl;
//			for(int i=3;i<=n;i++){
//				cout<<a[i]<<" "<<a[i]*2<<endl;
//				if(a[i]<=mn&&a[i]*2<=mn) ans*=2;
//				else if(a[i]<=mn) ans*=1;
//				ans%=mod;
//			}
//			cout<<ans<<endl;
//			continue;
//		} 
	}
	return 0;
}
