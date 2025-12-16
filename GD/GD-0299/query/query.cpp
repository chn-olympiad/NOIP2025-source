#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=3005;
ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	return x*f;
}
ull ans=0;
ll k[N][N];
ll s[N];
int n,q,a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=n;i++)
		for(int len=1;len<=n;len++)
			k[i][len]=-1e18;
	for(int len=1;len<=n;len++)
		for(int l=1,r=len;r<=n;l++,r++)
			for(int i=l;i<=r;i++)
				k[i][len]=max(k[i][len],s[r]-s[l-1]);
	
	while(q--){
		ans=0;
		int L=read(),R=read();
		for(int i=1;i<=n;i++){
			ll mx=-1e18;
			for(int len=L;len<=R;len++)
				mx=max(mx,k[i][len]);
			ans^=1ull*mx*i;
		}
		cout<<ans<<endl;
	}
	return 0;
}/*
4
2 4 -5 1
3 
1 2
3 4
1 4 

2 4 -5 1
6 6 -1 -4
6 6 -1 1
*/

