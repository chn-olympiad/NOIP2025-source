#include <bits/stdc++.h >
#define int long long
using namespace std;
const int MOD=998244353;
const int N=5e3+10;
const int M=1e4+10;

int c,T,n,m,a[N],maxsale,ans,cnt,cnt1;

struct node{
	int id,v;
	node(int a=0,int b=0){
		id=a,v=b;
	}
}b[N];

int expow(int b,int p){
	if(p==0)return 1;
	if(p==1)return b%MOD;
	int temp=expow(b,p/2);
	if(p%2==0)return temp*temp%MOD;
	return temp*temp%MOD*b%MOD;
}

int showhand(int de){
	int hand=m,sum=0;
	for(int i=1;i<=2*n and hand;i++){
		if(b[i].v-1==((de>>(b[i].id-1))&1)){
			if(hand<b[i].v)continue;
			hand-=b[i].v;
			sum+=a[b[i].id];
		}
	}
	return sum;
}

int f[M];

int getpack(int de){
	memset(f,0,sizeof(f));
	int maxn=0;
	for(int i=1;i<=2*n;i++){
		if(b[i].v-1==((de>>(b[i].id-1))&1)){
			for(int j=m;j>=b[i].v;j--){
				f[j]=max(f[j],f[j-b[i].v]+a[b[i].id]);
			}
		}
	}
	for(int i=0;i<=m;i++){
		maxn=max(maxn,f[i]);
	}
	return maxn;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[2*i-1].id=i;
			b[2*i-1].v=1;
			b[2*i].id=i;
			b[2*i].v=2;
		}
		sort(b+1,b+1+2*n,[&](node n1,node n2){if(a[n1.id]*n2.v==a[n2.id]*n1.v){
			if(a[n1.id]==a[n2.id])return n1.id<n2.id;
			return a[n1.id]>a[n2.id];
		}return a[n1.id]*n2.v>a[n2.id]*n1.v;});
		ans=0;
		if(c==18 or m==1){
			ans=expow(2,n);
		}else if(n<=10){
//			cout<<"n<=10\n";
			int sh,gp; 
			for(int i=0;i<(1<<n);i++){
				sh=showhand(i);
				gp=getpack(i);
//				cout<<sh<<' '<<gp<<'\n';
				if(sh==gp)ans++;
			}
		}else if(m==2){
			cnt=0,cnt1=0;
			for(int i=1;i<=2*n;i++){
				cnt=i;
				if(b[i].v==2)break;
			}
			ans=((expow(2,n)-expow(2,cnt))%MOD+MOD)%MOD;
		}else {
			ans=0;
		}
//		for(int i=1;i<=2*n;i++){
//			cout<<a[b[i].id]<<' '<<b[i].id<<' '<<b[i].v<<'\n';
//		}
//		cout<<"---\n";
		cout<<ans<<'\n';
	}
	return 0;
} 
