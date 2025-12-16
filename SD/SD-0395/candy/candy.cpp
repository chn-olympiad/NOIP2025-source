#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
long long lst,ans,minn,n,m,y[100005],f[100005],q[100005],num;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >>m;
	minn=10e9+1;
	for(int i=1;i<=n;i++)
	{
		cin >> q[i] >> y[i];
		if (q[i]+y[i]<minn){
			minn=q[i]+y[i];
		}
	}
	sort(q+1,q+n+1);
	ans+=m/minn*2;
	m-=minn*ans/2;
	for (int i=1;i<=2*n;i++){
		if (q[i]>=minn || q[i]>m){
			lst=i;break;
		} 
		m-=q[i];
		ans++;
	}
	long long a=0;
	while(q[lst]<=minn/2 && lst<=n){
		a++;
		if (a==2) {
			a=0;
			m+=minn-q[lst]-q[lst-1];
			
		}
		lst++;
	}
	if(a==1) lst--;
	while(minn<=m){
		m-=minn;
		ans+=2;
	}
	while(q[lst]<=m && lst<=n){
		m-=q[lst++];
		ans++;
	}
	cout <<ans<<endl;
	return 0;
}
//!noip@Nov29,2025:dream 
//107 128 154 154 158
