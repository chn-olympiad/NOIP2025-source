#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
using namespace std;
int n,qwer1fsdd;
int a[50005],s[50005];
int ans[3005][3005];
int mx[3005][12005];
int p;
int l,r;
void build(int t,int k,int l,int r){
	if(l==r){
		mx[t][k]=ans[t][l];
//		cout << t << " " << k << " " << l << " " << r << " " << mx[t][k] << "\n";
		return;
	}
	build(t,k<<1,l,mid);
	build(t,k<<1|1,mid+1,r);
	mx[t][k]=max(mx[t][k<<1],mx[t][k<<1|1]);
}
int query(int t,int k,int l,int r,int x,int y){
	if(l>=x and r<=y){
//		cout << k << " " << l << " " <<r << " " << mx[t][k] << "\n";
		return mx[t][k];
	}
	int res=-1e18;
	if(mid>=x)res=max(res,query(t,k<<1,l,mid,x,y));
	if(mid<y)res=max(res,query(t,k<<1|1,mid+1,r,x,y));
//	cout << k << " " << l << " " <<r << " " << res << "\n";
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	memset(ans,-0x3f,sizeof(ans));
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			p=s[j]-s[i-1];
			for(int l=i;l<=j;l++){
				ans[l][j-i+1]=max(ans[l][j-i+1],p);
			}
		}
	}
	for(int i=1;i<=n;i++)build(i,1,1,n);
//	for(int i=1;i<=n;i++){
//		for(int l=1;l<=n;l++){
//			cout << ans[i][l] << " ";
//		}
//		cout << "\n";
//	}
	cin >> qwer1fsdd;
	unsigned long long p;
	while(qwer1fsdd--){
		cin >> l >> r;
		p=0;
		for(int i=1;i<=n;i++){
			p^=(unsigned long long)(1ull*i*query(i,1,1,n,l,r));
		}
		cout << p << "\n";
	}
	return 0;
}
