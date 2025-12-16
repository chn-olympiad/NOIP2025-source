#include<bits/stdc++.h>
#define int long long
#define rep(i,a,n) for(int i=a; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--) 
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define fre(k) freopen(k".in","r",stdin),freopen(k".out","w",stdout)
using namespace std;
const int N=1e5+10;
int n,m,x[N],y[N],mx=1e18,ans,cnt,sum,id,ans2,dx,dy,tp,f,cnt2;
signed main(){
	fre("candy");
	fast;cin>>n>>m;
	rep(i,1,n){
		cin>>x[i]>>y[i];
		if(mx>x[i]+y[i]||(mx==x[i]+y[i]&&y[i]<dy)){
			mx=x[i]+y[i];
			dx=x[i],dy=y[i];
		}
	}
	ans=m/mx;
	cnt=mx*ans;
	ans*=2;cnt2=cnt;
	sort(x+1,x+n+1);
	rep(i,1,n){
		if(cnt+x[i]>m){
			id=i;
			break;
		}
		cnt+=x[i];ans++;
	}
	ans2=ans;
	int k=0,k2=0;
	rep(i,id,n){
		if(k2>cnt2) break;
		k+=x[i];k2=k-(m-cnt);tp++;
		f=k2/mx*mx;sum=k2/mx*2;
		if(f<k2){
			f+=dx;sum++;
			if(f<k2) f+=dy,sum++;
		}
		ans=max(ans,ans2+tp-sum);
	} 
	cout<<ans;
	return 0;
} 
