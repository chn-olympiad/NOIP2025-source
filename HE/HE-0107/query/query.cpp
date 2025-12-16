#include<bits/stdc++.h>
using namespace std;
#define int long long
void st(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
const int nm=1e5+10;
int n,q,m,k,ll,rr,len;
int a[nm];
__int128 ans,p=1;
int query(){
	ans=0;
	for(int i=1;i<=n;i++){
		__int128 sum=0,maxx=1-LONG_LONG_MAX;
		for(int j=max(1ll,i-rr+1);j<=max(i,ll);j++) sum+=a[j];
		for(int l=max(1ll,i-rr+1),r=max(i,ll);r<=min(n,i+rr-1);){
			while(a[l]<=0&&r-l+1>=ll&&l<i) sum-=a[l],l++;
			maxx=max(maxx,sum);
			if(a[l]<=0||r-l+1>=rr) sum-=a[l],l++,r++,sum+=a[r];
			else r++,sum+=a[r];
		}
		ans^=(i*(maxx+p)%p);
		//cout<<maxx<<"!!!\n";
	}
	return (int)ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++) p*=2;
	st();
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		cin>>ll>>rr;
		cout<<query()<<'\n';
	}
	return 0;
}
//fuck
//0 pts
//12:40
