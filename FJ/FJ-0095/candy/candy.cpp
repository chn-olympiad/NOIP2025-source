#include<bits/stdc++.h>
#define ll long long
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define of(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=110000;
ll n,m;
ll a[N],b[N];
ll dan[N],shuang[N];
ll ans,cnt;
int main(){
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	fo(i,1,n){
		cin>>a[i]>>b[i];
		dan[i]=a[i];
		shuang[i]=a[i]+b[i];
	}
	sort(dan+1,dan+n+1);
	sort(shuang+1,shuang+n+1);
	ll cnt=0;
	ll nxt=0;
	fo(i,0,n){
		nxt+=dan[i];
		ll now=(m-nxt)/shuang[1]*2+i;
		cnt=max(cnt,now);
	}
	cout<<cnt<<endl;
	return 0;
}
