#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+5;
const ll INF=1e18;
ll c[N],a[N];
inline int abs(int x){
	if(x<=0) return 1;
	else return x;
}
int n,q;
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	//freopen("query.in","r",stdin);
	//freopen("query.out","w",stdout);
	cin>>n;
	a[0]=0;
	c[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]=c[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;unsigned ll sum=0; 
		for(int j=1;j<=n;j++){
			ll ans=-INF;
			for(int u=l;u<=r;u++){
				for(int v=abs(j-u+1);v<=j;v++){
					ans=max(ans,c[v+u-1]-c[v-1]);
				}
			}
			cout<<ans<<endl;
			ans*=j;
			if(j==1) sum=ans;
			else sum=sum^ans;
		}
		cout<<sum<<endl;
	}
}
