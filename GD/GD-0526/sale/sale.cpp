#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5+10;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int mod = 998244353;
void mpow(int a,int x){
	int res = 1;
	for(;x;x>>=1){
		if(x&1)(res*=a)%=mod;
		(a*=a)%=mod;
	}
	return res;
}
int n,m,a[maxn];
struct node{
	int x,y;
}b[maxn];
int cnt;
int cmp(node c,node d){
	if(c.x==d.x){
		if(a[c.y]==a[d.y])return c.y<d.y;
		return a[c.y]>a[d.y];
	}
	return c.x>d.x;
}
int cmp2(int a,int b){
	return a>b;
}
int f1[maxn],f2[maxn];
int solve(int xx){
//	cout<<"--------"<<xx<<"----------"<<endl;
	
	
	cnt = 0;xx=xx<<1;
	int p1=0,p2=0;
	for(int i = 0;i<=n;i++){
		f1[i]=f2[i]=0;
		b[i].x=b[i].y=0;
	}
	for(int i = 1;i<=n;i++){
		b[i].x = a[i];
		if((((xx>>i)&1)+1)==1)b[i].x*=2;
		b[i].y = i;
		if(((xx>>i)&1)==1)f2[++p2]=a[i];
		else f1[++p1]=a[i];
	}
	sort(b+1,b+n+1,cmp);
	int res = m;
	int lin1 = 0,lin2 = 0;
	for(int i = 1;i<=n;i++){
		int id = b[i].y;
		if(res>=(((xx>>id)&1)+1)){
			res-=(((xx>>id)&1)+1);
			lin1+=a[id];
	//		cout<<a[b[i].y]<<" ";
		}
	}//cout<<endl;
	sort(f1+1,f1+p1+1,cmp2);
	sort(f2+1,f2+p2+1,cmp2);
	
//	cout<<endl;
//	
//	for(int i = 1;i<=p1;i++)cout<<f1[i]<<" ";cout<<endl;
//	for(int i = 1;i<=p2;i++)cout<<f2[i]<<" ";cout<<endl;
	
	for(int i = 1;i<=p1;i++)f1[i]+=f1[i-1];
	for(int i = 1;i<=p2;i++)f2[i]+=f2[i-1];
	
	for(int i = 0;i<=p2;i++){//	cout<<"----"<<i<<"::"<<f2[i]<<" "<<f1[m-i*2]<<endl;
		if(m-i*2>=0)lin2 = max(lin2,f2[i]+f1[min(m-i*2,p1)]);
		else break;
	}
//	cout<<lin1<<" "<<lin2<<endl;
	return lin1==lin2;
	
	
}

void mian(){
	cin>>n>>m;
	int A = 1;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		if(i>1&&a[i]!=a[i-1])A = 0;
	}
	if(A){
		cout<<mpow(2,n)<<'\n';
		return ;
	}
	if(m==2){
		
	}
	int ans = 0;
	for(int i = 0;i<(1<<n);i++){
		(ans+=solve(i))%=mod;
	}cout<<ans<<'\n';
	
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		mian();
	}
}
/*


*/
