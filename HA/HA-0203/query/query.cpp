#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define maxn 50005
#define inf -0x7f7f7f7f7f7f7f7f

int n,m;
int l,r;
ll num[maxn];

ll sum(int x,int y){
	ll cnt=0;
	for(int i=x;i<=y;i++){
		cnt+=num[i];
	}
	return cnt;
}

ll col(int s){
	ll tot=inf;
	for(int i=max(1,s-r+1);i<=s;i++){
		for(int j=max(s,i+l-1);j<=min(n,i+r-1);j++){
			tot=max(sum(i,j),tot);
		}
	}
	return tot;
}


void solv(){
	ll ans=0;
	for(int i=1;i<=n;i++){
		ll cnt=i*col(i);
		ans^=cnt;
	}
	cout<<ans<<"\n";
}

int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	
	cin>>n;
	
	for(int i=1;i<=n;i++){
		cin>>num[i];
	}
	
	cin>>m;
	
	while(m--){
		cin>>l>>r;
		solv();
	}
	
	
	return 0;
}
