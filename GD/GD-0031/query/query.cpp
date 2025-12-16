#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=3010;
const ll inf=1e18;
int n;
ll s[N],f[N][N],val[N];
int q[N];
void work(int len){
	for(int i=1;i+len-1<=n;i++)val[i]=s[i+len-1]-s[i-1];
	int l=1,r=0;
	for(int i=1;i<=n;i++){
		if(i+len-1<=n){
			while(l<=r&&val[q[r]]<=val[i])r--;
			q[++r]=i;
		}
		while(l<=r&&q[l]+len-1<i)l++;
		f[len][i]=val[q[l]];
	}
}
unsigned long long ask1(int L,int R,int i){
	ll ans=-inf;
	for(int j=L;j<=R;j++)ans=max(ans,f[j][i]);
	return (unsigned long long)ans;
}
unsigned long long ask(int L,int R){
	unsigned long long res=0;
	for(int i=1;i<=n;i++){
		res^=(unsigned long long)i*ask1(L,R,i);
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>s[i],s[i]+=s[i-1];
	for(int len=1;len<=n;len++)work(len);
	int m;cin>>m;
	while(m--){
		int l,r;cin>>l>>r;
		cout<<ask(l,r)<<endl;
	}
}

