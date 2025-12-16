#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;

int n,q,l,r;
ll a[int(5e4+5)],k;
ull ans;

ull v(ll k,int i){
	if(k<0) return (ull)(k+LLONG_MAX+LLONG_MAX)*i;
	else return (ull)k*i;
}

int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=max(i-r+1,1);j<=i;j++){
				for(int h=i;h<=n && h-j<r;h++){
					if(h-j+1<l) continue;
					if(k<a[h]-a[j-1]) k=a[h]-a[j-1];
				}
			}
			if(i==1) ans=v(k,1);
			else ans=ans^v(k,i);
			cout<<v(k,i)<<' ';///////////
			k=LLONG_MIN;
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
1.50h:try n<=1e3 && q=1
2.00h:track lost
3.75h:trying
4.25h:basicly complete n<=1e3 && q=1
*/
//Where could I stay?I ask myself.