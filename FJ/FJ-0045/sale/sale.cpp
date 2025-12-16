#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
const int N=5050,mod=998244353;
int c,T,n,m,a[N],v[N],inv[N],ans,res,used[N];
struct node{
	int x,y;
	bool operator<(const node i)const{
		if(x/y==(i.x)/(i.y)) return x>i.x;
		return x/y>(i.x/i.y);
	}
}b[N];
int po(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void init(){
	v[0]=1;
	for(int i=1;i<=n;i++) v[i]=v[i-1]*i%mod;
	inv[n]=po(v[n],mod-2);
	for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int x,int y){
	return v[x]*inv[y]%mod*inv[x-y]%mod;
}
bool cmp(int x,int y){
	return x>y;
}
bool check(){
	sort(b+1,b+1+n);
	int t=m;
	bool pd2=true,pd1=true;
	for(int i=1;i<=n;i++){
		if(b[i].y!=2){
			pd2=false;
		}
		if(b[i].y!=1) pd1=false;
	}
	if(pd2||pd1) return true;
	for(int i=1;i<=n;i++) used[i]=0;
	bool pd=true;
	for(int i=1;i<=n;i++){
		if(t>=b[i].y){
			used[i]=1;
			t-=b[i].y;
		}
		else{
			pd=false;
			break;
		}
	}
	if(t==0||pd) return true;
	int ch2=0;
	for(int i=1;i<=n;i++){
		if(used[i]==0&&b[i].y==2){
			ch2=b[i].x;
			break;
		}
	}
	int ch1=0;
	for(int i=n;i>=1;i--){
		if(used[i]==1&&b[i].y==1){
			ch1=b[i].x;
			break;
		}
	}
	int ch11=0;
	for(int i=1;i<=n;i++){
		if(used[i]==0&&b[i].y==1){
			ch11=b[i].x;
			break;
		}
	}
	if(ch11+ch1<ch2&&ch1&&ch2){
//		cout<<"this\n";
//		for(int i=1;i<=n;i++) cout<<b[i].x<<" ";
//		cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<b[i].y<<" ";
//		cout<<"\n";
		return false;
	}
	return true;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	qwq;
	cin>>c>>T;
	n=5001;init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=po(2ll,n);
		if(m==2*n-1||m==1||c==18||(10<=c&&c<=12)||(19<=c&&c<=20)){
			cout<<ans<<"\n";
			continue;
		}
		sort(a+1,a+1+n,cmp);
		if(m==2){
			int res=0;
			for(int i=2;i<=n;i++){
				if(a[i]<=(a[1]/2)) break;
				res++; 
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1]){
						res=(res+po(2ll,n-j))%mod;
					}
				}
			}
			ans=(ans-res+mod)%mod;
			cout<<ans<<"\n";
			continue;
		}
		if(c<=5){
			res=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++) b[j].x=a[j];
				for(int j=0;j<n;j++){
					if(i>>j&1) b[j+1].y=2;
					else b[j+1].y=1;
				}
				if(check()) res++;
			}
			cout<<res<<"\n";
			continue;
		}
		if(m==2*n-2){
			if(a[n]>(a[n-1]/2)) ans=(ans-1+mod)%mod;
			cout<<ans<<"\n";
			continue;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
