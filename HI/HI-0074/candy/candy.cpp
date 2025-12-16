#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e5+10;

int n;
ll m, sx[N];

struct cand {
	int co[2];
}a[N], ca[N];

bool cmp(cand a, cand b) {
	return a.co[0]<b.co[0];
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 	
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	
	cin>>n>>m;
	int mi=2e9+1;
	for(int i=1;i<=n;i++) {
		cin>>a[i].co[0]>>a[i].co[1];
		ca[i]=a[i];
		mi=min(mi, a[i].co[0]+a[i].co[1]);
	}
	sort(ca+1,ca+n+1,cmp);
	sx[0]=0;
	for(int i=1;i<=n;i++) {
		sx[i]=sx[i-1]+ca[i].co[0];
	}
	ll ans=0;
	for(int i=0;i<=n;i++) {
		if(m<sx[i])break;
		ans=max(ans, (((m-sx[i])/mi)<<1)+i);
	}
	cout<<ans;
	return 0;
}
