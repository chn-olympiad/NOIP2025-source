#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
struct node{
	int x,y;
}a[100005];
ll v[100005],t[100005],w[200005],cnt,f[100005],minn=1e18;
void solve1(){
	for(ll i=1;i<=cnt;i++){
		for(ll j=m;j>=v[i];j--){
			for(ll k=0;k<=min(t[i],j/v[i]);k++){
				f[j]=max(f[j],f[j-k*v[i]]+k*w[i]);
			}
		}
	}
//	f1=f[m];
	cout<<f[m];
}
void solve2(){
	sort(v+1,v+cnt);
	int ans=m/v[cnt]*2;
	int res=m%v[cnt];
	for(int i=1;i<cnt;i++){
		if(res<v[i])break;
		ans++;
		res-=v[i];
	}
//	f2=ans;
	cout<<ans;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn){
		//	v[++cnt]=x+y;t[cnt]=1e18;w[cnt]=2;
			minn=a[i].x+a[i].y;
		}
		v[++cnt]=a[i].x;t[cnt]=1;w[cnt]=1;
	}
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y==minn){
			v[++cnt]=a[i].x+a[i].y;t[cnt]=1e18;w[cnt]=2;
			break;
		}
	}
	//double pp=clock();
	if(cnt<=2000&&m<=10000)solve1();
	else solve2();
	
	//solve1();
//	cout<<" "<<(clock()-pp)*1.0/CLOCKS_PER_SEC;
//	cout<<"\n";
	
//	solve2();cout<<"\n";
	//cout<<(f1==f2)<<"\n\n";
	return 0;
}
