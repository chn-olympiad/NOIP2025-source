#include<bits/stdc++.h>
#define int long long
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
#define ull unsigned long long
#define ll long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid(l,r) ((l+r)>>1)
#define db(x) cout<<x<<endl
#define fclose buyaojiafclose
using namespace std;
const int maxn=20,modd=998244353;
int n,m;
int a[maxn],w[maxn];
int f[maxn][2*maxn];
struct node{
	int xjb,a,w,id;
};
bool cmp(node x,node y){
	if(x.xjb==y.xjb){
		if(x.a==y.a)return x.id<y.id;
		return x.a>y.a;
	}
	return x.xjb>y.xjb;
}
node b[maxn];
bool pd(int s){
	for(int i=1;i<=n;i++){
		if((s>>(i-1))&1){
			w[i]=2;
		}else{
			w[i]=1;
		}
		b[i].a=a[i],b[i].w=w[i],b[i].xjb=a[i]*(w[i]==1?2:1);
		b[i].id=i;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=w[i])f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
			else f[i][j]=f[i-1][j];
		}
	}
	sort(b+1,b+n+1,cmp);
	int ans=0,num=m;
	for(int i=1;i<=n;i++){
		if(num>=b[i].w){
			num-=b[i].w;
			ans+=b[i].a; 
		}
	}
	if(ans==f[n][m]){
		return 1;
	}
	return 0;
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=ans*a%modd;
		}
		a=a*a%modd;
		b>>=1;
	}
	return ans;
}
//int c[maxn];
//int sol2(){
//	for(int i=1;i<=n;i++){
//		c[i]=a[i];
//	}
//	sort(c+1,c+n+1);
//	int jian=0;
//	for(int i=1;i<=n;i++){
//		int p=lower_bound(c+1,c+n+1,a[i]*2)-c;
//		if(a[i]<c[p-1]){
//			jian++;
//			cout<<i<<" "<<a[i]<<endl;	
//		}
//	}
//	int ans=qpow(2,n)-jian;
//	return ans;
//}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	FST;
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bool pd1=1;
		for(int i=1;i<n;i++){
			if(a[i]!=a[i+1]){
				pd1=0;
			}
		}
		if(pd1||m==2*n-1){
			cout<<qpow(2,n)<<endl;
			continue;
		}
//		else if(c==17){
//			cout<<sol2()<<endl;
//			continue;
//		}
		int mxs=1<<n,cnt=0;
		for(int s=0;s<mxs;s++){
			if(pd(s))cnt++;
		}
		cout<<cnt<<endl;
	}
	return 0;
}

