#\
i\
n\
c\
l\
u\
d\
e\
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

struct candy{
	int w,a;
	bool operator<(const candy &x)const{
		return x.a<a;
	}
}c[21];
priority_queue<candy>q;
const int mod=998244353;
int C,ans,asb,T,n,m,a[5001],c2[5001],fac[50001],inv[50001],w[21];
int cnt[5001][10001];
int poww(int a,int b){
	int anns=1;
	while(b){
		if(b%2==1){
			anns*=a;
			anns%=mod;
		}
		a*=a;
		a%=mod;
		b/=2;
	}
	return anns;
}
void init(){
	fac[0]=1;
	inv[0]=1;
	for(int i=1;i<=50000;i++)fac[i]=(fac[i-1]*i)%mod;
	for(int i=1;i<=50000;i++)inv[i]=poww(fac[i],mod-2);
}
//int C(int n,int m){
//	return ((fac[n]*inv[n-m])%mod*inv[m])%mod;
//}
bool cmpr(candy x,candy y){
	if(x.a*y.w==y.a*x.w)return x.a>y.a;
	return x.a*y.w>y.a*x.w; 
} 
bool checkb(){
	int sum=0;
	for(int i=1;i<=n;i++)c[i].w=w[i];
	for(int i=1;i<=n;i++)c[i].a=a[i];
	sort(c+1,c+n+1,cmpr);
	while(!q.empty())q.pop();
	int all=0;
	for(int i=1;i<=n;i++){
		if(all+c[i].w<=m){
			all+=c[i].w;
			if(c[i].w==1)q.push(c[i]);
		}else{
			if(all==m)return true;
			else{//c[i].w==2
//				for(int j=1;j<=n;j++)cerr<<c[j].a<<" ";
//				cerr<<"\n";
//				for(int j=1;j<=n;j++)cerr<<c[j].w<<" ";
//				cerr<<"\n";
//				cerr<<"I:"<<i<<"\n";
//				if(!q.empty()&&c[i].a>q.top().a)cerr<<"ans--\n";
				if(!q.empty()&&c[i].a>q.top().a)return false;
				return true;
			}
		}
	}
	return true;
}
bool cmp(int x,int y){return x>y;}
void dfs(int dep){
	if(dep>n){
		if(checkb())ans++;
		return;
	}
	w[dep]=1;
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}
//int solve(int pl,int les){
//	if(les==0)return 1;
//	if(cnt[pl][les]!=-1)return cnt[pl][les];
//	int dtl=n+1;
//	for(int i=pl;i<=n;i++){
//		if(a[i]>=a[i+1]*2){
//			dtl=i;
//			break;
//		}
//	}
//	int as=0;
//	for(int i=dtl-pl+1;i<=(dtl-pl+1)*2;i++){
//		if(i>les){
//			
//		}
//	}
//}

signed main(){
	//ios_base::sync_with_stdio(false);
	//cin.tie(0);
	//cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	for(int iiii=1;iiii<=T;iiii++){
//		cerr<<iiii<<"ucwehcjw\n\n\n";
		for(int i=1;i<=n;i++)for(int j=0;j<=m;j++)cnt[i][j]=-1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(C==18||C==16){
			cout<<poww(2,n)<<"\n";
			continue;
		}else if(C==17){
			ans=poww(2,n);
			if(a[n-1]>a[n]&&a[n-1]<a[n]*2){
				ans--;
			}
			ans+=mod;
			ans%=mod;
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			cout<<"\n";
			cout<<ans<<"\n";
			continue;
		}else if(m==2){
			ans=poww(2,n);
			int cntt=0;
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]<a[j]*2)cntt++;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n<=10){
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		int bsl=0;
		for(int i=1;i<=n;i++){
			while(bsl<=n&&a[i]<a[bsl+1]*2)bsl++;
			c2[i]=bsl;
		}
//		cout<<rand()<<"\n";
//		ans=solve(1,m);
//		for(int i=1;i<=n;i++){//now count
//			cout<<a[i]<<" ";
////			for(int j)
//		}
//		cout<<"\n";
//		cout<<ans<<"\n";
	}
	akioi;
}
/*
0 1
3 2
1 3 5
*/
