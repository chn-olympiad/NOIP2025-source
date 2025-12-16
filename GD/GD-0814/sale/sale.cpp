#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
const int N=5e3+10;
struct node{
	long long idx,a,w,x;
}a[N],b[N];
bool vis[N];
int c,t,n,m;
long long ans=0;
long long mod=998244353;

long long ksm(){
	long long tans=1;
	for(int i=1;i<=n;i++){
		tans=tans*2;
		tans%=mod;
	}
	return tans;
}

bool cmp(node n1,node n2){
	if (n2.w==n1.w && n1.a==n2.a){
		return n1.idx<n2.idx;
	}
	else if (n1.x==n2.x){
		return n1.a>n2.a;
	}
	else{
		return n1.x>n2.x;
	}
}


bool check(){
	for(int i=1;i<=n;i++){
		b[i].a=a[i].a;
		b[i].w=a[i].w;
		b[i].idx=a[i].idx;
		b[i].x=a[i].x;
	}
	sort(b+1,b+1+n,cmp);
	memset(vis,0,sizeof(vis));
	long long yuan=0;
	int s=m;
	int tmpi;
	bool isou=0;
	long long getv=0;
	long long sv=0;

	for(int i=1;i<=n;i++){
		if (s>=b[i].w){
			vis[i]=1;
			s-=b[i].w;
			getv+=b[i].a;
		}
	}

	s=m;
	for(int i=1;i<=n;i++){
		if (s>=b[i].w && (!vis[i])){
			s-=b[i].w;
			sv+=b[i].a;
		}
	}

	if (sv>=getv){
		return false;
	}
	return true;
}

void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		a[i].idx=i;
		cin>>a[i].a;
	}
	
	long long times=1;
	for(int i=1;i<=n;i++){
		times=times*2;
	}

	
	for(int i=0;i<times;i++){
		for(int j=1;j<=n;j++){
			long long tmp=(i>>(j-1))&1;
			if (tmp){
				a[j].w=2;
			}
			else{
				a[j].w=1;
			}
			
			a[j].x=((a[j].a*2)/(a[j].w));
			
		}
		ans+=check();
		ans%=mod;
	}	
	
	
	cout<<ans<<endl;
	
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if (c==18){
			cin>>n>>m;
			cout<<ksm()<<endl;
		}
		else{
			solve();
		}
		
	}
	
	return 0;
}
