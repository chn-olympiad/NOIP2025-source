#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
//#define int long long

const int N=1e5+5,mod=998244353;
const ll inf=0x3f3f3f3f3f3f3f3f;
#define a first
#define b second
#define pb push_back

int n;
ll m,mi=inf;
ll X[N],Y[N]; 
ll sum[N];
int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>X[i]>>Y[i];
		mi=min(X[i]+Y[i],mi);
	}
	
	sort(X+1,X+n+1);
	
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+X[i];
	ll ans=(m/mi)*2;
	for(int i=1;i<=n;i++){
		ll now=mi-X[i];
		if(now<=0)continue;
		int l=1,r=i-1,res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(X[mid]<now){
				res=mid;
				l=mid+1;
			}else r=mid-1;
		}
		if(sum[res]>m)continue;
		ans=max(ans,res+((m-sum[res])/mi)*2);
		if(sum[res]+X[i]>m)continue;
		ans=max(ans,res+1+((m-sum[res]-X[i])/mi)*2);
	}
	cout<<ans<<"\n";
	return 0;
} 
