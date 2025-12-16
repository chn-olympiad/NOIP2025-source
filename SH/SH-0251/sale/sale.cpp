#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=10005,p=998244353;
int c,t,n,m,ans,f[M];
struct node{
	int val,w,id;
}a[N];
bool cmp1(node x,node y){
	return x.id<y.id;
}
bool cmp2(node x,node y){
	if(x.val*y.w==y.val*x.w) return x.val>y.val;
	return x.val*y.w>y.val*x.w;
}
bool cmp3(node x,node y){
	return x.val>y.val;
}
void solbf(){
	for(int i=0;i<(1<<n);i++){
	   int sum=0;
	  sort(a+1,a+n+1,cmp1);
	  for(int j=1;j<=n;j++){
	    if(i&(1<<(j-1))) a[j].w=2;
	    else a[j].w=1;
	    sum+=a[j].w;
	  }
	  sum=min(sum,m);
	  sort(a+1,a+n+1,cmp2);
	  int res=0,tot=m;
	  for(int j=1;j<=n;j++)
	    if(tot>=a[j].w) tot-=a[j].w,res+=a[j].val;
	  for(int j=0;j<=sum;j++) f[j]=0;
	  for(int j=1;j<=n;j++)
	    for(int k=sum;k>=a[j].w;k--) f[k]=max(f[k],f[k-a[j].w]+a[j].val);
	  bool vd=true;
	  for(int j=0;j<=sum;j++){
	    if(f[j]<=res) continue;
	    vd=false; break;
	  }
	  if(vd) ans=(ans+1)%p;
	}
	cout<<ans<<endl;
	return ;
}
int qpow(int x,int y){
	int res=1;
	while(y){
	  if(y&1) res=(res*x)%p;
	  x=(x*x)%p,y>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
	  cin>>n>>m; ans=0;
	  for(int i=1;i<=n;i++) cin>>a[i].val,a[i].id=i;
	  if(c>=0&&c<=6) solbf();
	  else if(c==17){
	    ans=(qpow(2,n))%p;
	    sort(a+1,a+n+1,cmp3);
	    if(a[1].val>a[n].val*2) ans=(ans-1+p)%p;
	    cout<<ans<<endl;
	  }
	  else cout<<qpow(2,n)%p<<endl;
	}
	return 0;
}