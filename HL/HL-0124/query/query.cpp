#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
typedef long long ll;
ll a[N],st[20][N],l[N];
ll query(ll x,ll y){
   ll c=l[y-x+1];
   return min(st[c][x],st[c][y-(1<<c)+1]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		st[0][i]=a[i];
	}
	for(int i=2;i<=n;i++)l[i]=l[i>>1]+1;
	for(int j=1;j<=18;j++)
	    for(int i=0;i<=n;i++)
	        st[j][i]=1e18;
	for(int j=1;j<=18;j++)
	    for(int i=0;i+(1<<j)-1<=n;i++)
	        st[j][i]=min(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	cin>>q;
	while(q--){
		int ql,qr;
		scanf("%d%d",&ql,&qr);
		unsigned long long num=0,cnt=0;
	    for(int i=1;i<=n;i++){
	    	ll ans=-1e18;
	    	for(int j=max(i,ql);j<=min(n,i+qr-1);j++){
	    		int dl=max(0,j-qr);
	    		int dr=max(0,i-1);
	    		ll p=query(dl,dr);
	    		ans=max(ans,a[j]-p);
	    	
			}
			cnt=ans*i;
			num^=cnt;
		}
		cout<<num<<'\n';
	}
	return 0;
}